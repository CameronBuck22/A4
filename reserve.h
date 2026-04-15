#ifndef RESERVE_H
#define RESERVE_H

struct Node {
    int time;
    int size;
    Node* left;
    Node* right;
};

// Functions
Node* insert(Node* root, int t);
int checkConflict(Node* root, int t);
int countPlanes(Node* root, int t);
void inorder(Node* root);

#endif
