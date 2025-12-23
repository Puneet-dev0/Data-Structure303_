#include <stdio.h> 

#include <stdlib.h> 

 

struct Node { 

    int data; 

    struct Node *prev, *next; 

}; 

 

int main() { 

    struct Node *head, *second, *third; 

 

    head = (struct Node*)malloc(sizeof(struct Node)); 

    second = (struct Node*)malloc(sizeof(struct Node)); 

    third = (struct Node*)malloc(sizeof(struct Node)); 

 

    head->data = 10; 

    head->prev = third; 

    head->next = second; 

 

    second->data = 20; 

    second->prev = head; 

    second->next = third; 

 

    third->data = 30; 

    third->prev = second; 

    third->next = head; 

 

    struct Node* temp = head; 

    do { 

        printf("%d <-> ", temp->data); 

        temp = temp->next; 

    } while (temp != head); 

    printf("(back to head)\n"); 

 

    return 0; 

} 