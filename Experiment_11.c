#include <stdio.h> 

#include <stdlib.h> 

 

struct Node { 

    int data; 

    struct Node* next; 

}; 

 

struct Node *front = NULL, *rear = NULL; 

 

void enqueue(int x) { 

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node)); 

    newNode->data = x; 

    newNode->next = NULL; 

 

    if (rear == NULL) { 

        front = rear = newNode; 

        return; 

    } 

    rear->next = newNode; 

    rear = newNode; 

} 

 

void display() { 

    struct Node* temp = front; 

    while (temp != NULL) { 

        printf("%d ", temp->data); 

        temp = temp->next; 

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