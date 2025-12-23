#include <stdio.h> 

#define MAX 5 

int stack[MAX]; 

int top = -1; 

void push(int x) { 

    if (top == MAX - 1) { 

        printf("Stack Overflow\n"); 

        return;} 

    stack[++top] = x; 

} 

void display() { 

    for (int i = top; i >= 0; i--) 

        printf("%d ", stack[i]); 

    printf("\n"); 

} 

int main() { 

    push(10); 

    push(20); 

    push(30); 

    display(); 

    return 0; 

}