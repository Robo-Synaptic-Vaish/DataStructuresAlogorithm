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

// Inorder Traversal: Left -> Root -> Right
void inorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    // Step 1: Visit left subtree
    inorder(root->left);

    // Step 2: Visit root
    cout << root->data << " ";

    // Step 3: Visit right subtree
    inorder(root->right);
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

    cout << "Inorder Traversal: ";

    inorder(root);

    cout << endl;

    deleteTree(root);

    return 0;
}
