#include <stdio.h> 

#define MAX 5 

int data[MAX];     // data part 

int next[MAX];     // next index 

int head = -1; 

int freeIndex = 0; 

 

/* Initialize */ 

void init() { 

    for (int i = 0; i < MAX - 1; i++) 

        next[i] = i + 1; 

    next[MAX - 1] = -1; 

} 

/* Insert at beginning */ 

void insert(int value) { 

    if (freeIndex == -1) { 

        printf("Overflow\n"); 

        return; 

    } 

    int newNode = freeIndex; 

    freeIndex = next[freeIndex]; 

    data[newNode] = value; 

    next[newNode] = head; 

    head = newNode; 

} 

/* Display */ 

void display() { 

    int temp = head; 

    while (temp != -1) { 

        printf("%d -> ", data[temp]); 

        temp = next[temp]; 

    } 

    printf("NULL\n"); 

} 

int main() { 

    init(); 

    insert(10); 

    insert(20); 

    insert(30); 

    display(); 

    return 0; 

} 