#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Create a new node
Node* createNode(int value) {
    Node* newNode = new Node;

    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;

    return newNode;
}

// Preorder: Root -> Left -> Right
void preorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    // Step 1: Visit root
    cout << root->data << " ";

    // Step 2: Traverse left subtree
    preorder(root->left);

    // Step 3: Traverse right subtree
    preorder(root->right);
}

// Free allocated memory
void deleteTree(Node* root) {
    if (root == nullptr) {
        return;
    }

    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    // Create the binary tree
    Node* root = createNode(10);

    root->left = createNode(20);
    root->right = createNode(30);

    root->left->left = createNode(40);
    root->left->right = createNode(50);

    cout << "Preorder Traversal: ";

    preorder(root);

    cout << endl;

    deleteTree(root);

    return 0;
}
