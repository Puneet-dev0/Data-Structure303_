#include <stdio.h> 

#include <stdlib.h> 

 

/* BST Node */ 

struct Node { 

    int data; 

    struct Node *left, *right; 

}; 

 

/* Create node */ 

struct Node* newNode(int x) { 

    struct Node* t = (struct Node*)malloc(sizeof(struct Node)); 

    t->data = x; 

    t->left = t->right = NULL; 

    return t; 

} 

 

/* Insert into BST */ 

struct Node* insert(struct Node* root, int x) { 

    if (root == NULL) 

        return newNode(x); 

 

    if (x < root->data) 

        root->left = insert(root->left, x); 

    else 

        root->right = insert(root->right, x); 

 

    return root; 

} 

 

/* PREORDER Traversal */ 

void preorder(struct Node* root) { 

    if (root != NULL) { 

        printf("%d ", root->data); 

        preorder(root->left); 

        preorder(root->right); 

    } 

} 

 

int main() { 

    struct Node* root = NULL; 

 

    root = insert(root, 50); 

    insert(root, 30); 

    insert(root, 70); 

    insert(root, 20); 

    insert(root, 40); 

 

    printf("Preorder: "); 

    preorder(root); 

 

    return 0; 

} 