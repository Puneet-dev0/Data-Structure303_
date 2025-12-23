#include <stdio.h> 

#include <stdlib.h> 

 

struct Node { 

    int data; 

    struct Node *left, *right; 

}; 

 

struct Node* newNode(int x) { 

    struct Node* t = (struct Node*)malloc(sizeof(struct Node)); 

    t->data = x; 

    t->left = t->right = NULL; 

    return t; 

} 

 

struct Node* insert(struct Node* root, int x) { 

    if (root == NULL) 

        return newNode(x); 

    if (x < root->data) 

        root->left = insert(root->left, x); 

    else 

        root->right = insert(root->right, x); 

    return root; 

} 

 

void inorder(struct Node* root) { 

    if (root != NULL) { 

        inorder(root->left); 

        printf("%d ", root->data); 

        inorder(root->right); 

    } 

} 

 

int main() { 

    struct Node* root = NULL; 

 

    root = insert(root, 50); 

    insert(root, 30); 

    insert(root, 70); 

    insert(root, 20); 

    insert(root, 40); 

 

    printf("Inorder: "); 

    inorder(root); 

 

    return 0; 

} 