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

// Postorder: Left -> Right -> Root
void postorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    // Step 1: Traverse left subtree
    postorder(root->left);

    // Step 2: Traverse right subtree
    postorder(root->right);

    // Step 3: Visit root
    cout << root->data << " ";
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

    cout << "Postorder Traversal: ";

    postorder(root);

    cout << endl;

    deleteTree(root);

    return 0;
}
