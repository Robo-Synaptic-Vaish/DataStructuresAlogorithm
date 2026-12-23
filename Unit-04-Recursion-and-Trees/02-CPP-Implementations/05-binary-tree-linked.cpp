#include <iostream>
using namespace std;

// Structure of a binary tree node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* newNode(int value) {
    Node* temp = new Node;

    temp->data = value;
    temp->left = nullptr;
    temp->right = nullptr;

    return temp;
}

// Inorder traversal: Left, Root, Right
void inorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    // Create the root node
    Node* root = newNode(10);

    // Create left and right children
    root->left = newNode(20);
    root->right = newNode(30);

    // Create children of node 20
    root->left->left = newNode(40);
    root->left->right = newNode(50);

    cout << "Inorder Traversal: ";
    inorder(root);

    cout << endl;

    return 0;
}
