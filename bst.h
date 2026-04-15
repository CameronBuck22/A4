#ifndef BST_H
#define BST_H

typedef struct Node {
    int time;
    int size;
    struct Node* left;
    struct Node* right;
} Node;

// Function declarations
Node* insert(Node* root, int t);
int checkConflict(Node* root, int t);
int countPlanes(Node* root, int t);
void inorder(Node* root);

#endif
