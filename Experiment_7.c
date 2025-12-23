#include <stdio.h> 

#include <stdlib.h> 

 

struct Node { 

    int data; 

    struct Node* next; 

}; 

 

struct Node* top = NULL; 

 

void push(int x) { 

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); 

    newNode->data = x; 

    newNode->next = top; 

    top = newNode; 

} 

 

void display() { 

    struct Node* temp = top; 

    while (temp != NULL) { 

        printf("%d ", temp->data); 

        temp = temp->next; 

    } 

    printf("\n"); 

} 

 

int main() { 

    push(10); 

    push(20); 

    push(30); 

 

    display(); 

    return 0; 

} 