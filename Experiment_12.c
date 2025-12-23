#include <stdio.h> 

#define MAX 5 

 

int cq[MAX]; 

int front = -1, rear = -1; 

 

void enqueue(int x) { 

    if ((rear + 1) % MAX == front) { 

        printf("Queue Full\n"); 

        return; 

    } 

    if (front == -1) 

        front = 0; 

    rear = (rear + 1) % MAX; 

    cq[rear] = x; 

} 

 

void display() { 

    int i = front; 

    while (1) { 

        printf("%d ", cq[i]); 

        if (i == rear) 

            break; 

        i = (i + 1) % MAX; 

    } 

    printf("\n"); 

} 

 

int main() { 

    enqueue(10); 

    enqueue(20); 

    enqueue(30); 

 

    display(); 

    return 0; 

} 