#include <iostream>
#include "reserve.h"
using namespace std;

int main() {
    Node* root = NULL;

    int times[] = {10, 5, 20, 8, 12, 18, 25};
    int n = sizeof(times) / sizeof(times[0]);

    // Insert initial times
    for (int i = 0; i < n; i++) {
        root = insert(root, times[i]);
    }

    // Test conflicts
    root = insert(root, 9);   // should fail
    root = insert(root, 22);  // should work

    // Print schedule
    cout << "\nLanding schedule (inorder): ";
    inorder(root);
    cout << endl;

    // Count planes
    int t = 15;
    cout << "Planes landing at or before " << t << ": "
         << countPlanes(root, t) << endl;

    return 0;
}
