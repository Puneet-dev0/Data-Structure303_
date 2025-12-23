#include <stdio.h> 

#include <stdlib.h> 

 

/* BST Node */ 

struct Node { 

    int data; 

    struct Node *left, *right; 

}; 

 

/* Create new node */ 

struct Node* newNode(int value) { 

    struct Node* temp = (struct Node*)malloc(sizeof(struct Node)); 

    temp->data = value; 

    temp->left = temp->right = NULL; 

    return temp; 

} 

 

/* Insert into BST */ 

struct Node* insert(struct Node* root, int value) { 

    if (root == NULL) 

        return newNode(value); 

 

    if (value < root->data) 

        root->left = insert(root->left, value); 

    else 

        root->right = insert(root->right, value); 

 

    return root; 

} 

 

/* Inorder Traversal */ 

void inorder(struct Node* root) { 

    if (root != NULL) { 

        inorder(root->left); 

        printf("%d ", root->data); 

        inorder(root->right); 

    } 

} 

 

/* Preorder Traversal */ 

void preorder(struct Node* root) { 

    if (root != NULL) { 

        printf("%d ", root->data); 

        preorder(root->left); 

        preorder(root->right); 

    } 

} 

 

/* Postorder Traversal */ 

void postorder(struct Node* root) { 

    if (root != NULL) { 

        postorder(root->left); 

        postorder(root->right); 

        printf("%d ", root->data); 

    } 

} 

 

int main() { 

    struct Node* root = NULL; 

 

    root = insert(root, 50); 

    insert(root, 30); 

    insert(root, 70); 

    insert(root, 20); 

    insert(root, 40); 

    insert(root, 60); 

    insert(root, 80); 

 

    printf("Inorder: "); 

    inorder(root); 

 

    printf("\nPreorder: "); 

    preorder(root); 

 

    printf("\nPostorder: "); 

    postorder(root); 

 

    return 0; 

} 