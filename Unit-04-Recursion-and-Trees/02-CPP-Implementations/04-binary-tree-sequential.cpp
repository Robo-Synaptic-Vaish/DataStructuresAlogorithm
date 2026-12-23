
#include <iostream>
using namespace std;

int main() {
    // Array representation of a binary tree
    char tree[10] = {'A', 'B', 'C', 'D', 'E', 'F'};

    int n = 6;

    cout << "Binary Tree (Array Representation):" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Index " << i << " : " << tree[i] << endl;
    }

    // Find children of a node
    int i = 1; // Node B

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    cout << "\nNode: " << tree[i] << endl;

    if (left < n) {
        cout << "Left Child: " << tree[left] << endl;
    } else {
        cout << "Left Child: Does not exist" << endl;
    }

    if (right < n) {
        cout << "Right Child: " << tree[right] << endl;
    } else {
        cout << "Right Child: Does not exist" << endl;
    }

    // Find parent of a node
    int childIndex = 4;

    if (childIndex > 0) {
        int parent = (childIndex - 1) / 2;
        cout << "\nParent of " << tree[childIndex]
             << " : " << tree[parent] << endl;
    }

    return 0;
}
