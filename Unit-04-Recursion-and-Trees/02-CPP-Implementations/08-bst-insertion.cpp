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

// Insert a value into BST
Node* insert(Node* root, int value) {

    // If the position is empty
    if (root == nullptr) {
        return createNode(value);
    }

    // Move to left subtree
    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    // Move to right subtree
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    // Duplicate values are ignored
    else {
        cout << value << " already exists. ";
    }

    return root;
}

// Display BST using inorder traversal
void inorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;

    // Insert initial values
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    cout << "BST before insertion: ";
    inorder(root);

    // Insert a new value
    root = insert(root, 60);

    cout << "\nBST after insertion: ";
    inorder(root);

    cout << endl;

    return 0;
}
