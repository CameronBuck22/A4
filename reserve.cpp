#include <iostream>
#include <cmath>
#include "reserve.h"
using namespace std;

// Helper function
int getSize(Node* node) {
    if (node == NULL) return 0;
    return node->size;
}

// ------------------------------
// Task 1: checkConflict
// ------------------------------
int checkConflict(Node* root, int t) {
    if (root == NULL) return 0;

    // Conflict if within 3 minutes
    if (abs(root->time - t) < 3)
        return 1;

    if (t < root->time)
        return checkConflict(root->left, t);
    else
        return checkConflict(root->right, t);
}

// ------------------------------
// Task 2: insert
// ------------------------------
Node* insert(Node* root, int t) {
    if (root == NULL) {
        Node* newNode = new Node();
        newNode->time = t;
        newNode->size = 1;
        newNode->left = newNode->right = NULL;
        return newNode;
    }

    // Check conflict BEFORE inserting
    if (checkConflict(root, t)) {
        cout << "Conflict detected for time " << t << ". Not inserted.\n";
        return root;
    }

    if (t < root->time)
        root->left = insert(root->left, t);
    else
        root->right = insert(root->right, t);

    // Update size
    root->size = 1 + getSize(root->left) + getSize(root->right);

    return root;
}

// ------------------------------
// Task 3: countPlanes
// ------------------------------
int countPlanes(Node* root, int t) {
    if (root == NULL) return 0;

    if (t < root->time) {
        return countPlanes(root->left, t);
    } else {
        return 1 + getSize(root->left) + countPlanes(root->right, t);
    }
}

// ------------------------------
// Inorder traversal
// ------------------------------
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->time << " ";
    inorder(root->right);
}
