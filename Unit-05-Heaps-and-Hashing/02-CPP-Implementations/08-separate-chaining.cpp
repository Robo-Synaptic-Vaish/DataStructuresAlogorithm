
#include <iostream>
using namespace std;

class Node {
public:
    int key;
    Node* next;

    Node(int value) {
        key = value;
        next = nullptr;
    }
};

class HashTable {
private:
    static const int SIZE = 10;
    Node* table[SIZE];

public:
    // Constructor
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = nullptr;
        }
    }

    // Hash function
    int hashFunction(int key) {
        return key % SIZE;
    }

    // Insertion
    void insert(int key) {
        int index = hashFunction(key);

        Node* newNode = new Node(key);

        // Insert at the beginning of the linked list
        newNode->next = table[index];
        table[index] = newNode;

        cout << key << " inserted at index " << index << endl;
    }

    // Searching
    void search(int key) {
        int index = hashFunction(key);
        Node* temp = table[index];

        while (temp != nullptr) {
            if (temp->key == key) {
                cout << key << " found at index "
                     << index << endl;
                return;
            }

            temp = temp->next;
        }

        cout << key << " not found." << endl;
    }

    // Deletion
    void remove(int key) {
        int index = hashFunction(key);

        Node* temp = table[index];
        Node* prev = nullptr;

        while (temp != nullptr) {
            if (temp->key == key) {

                // If the first node is deleted
                if (prev == nullptr) {
                    table[index] = temp->next;
                } else {
                    prev->next = temp->next;
                }

                delete temp;

                cout << key << " deleted successfully."
                     << endl;
                return;
            }

            prev = temp;
            temp = temp->next;
        }

        cout << key << " not found. Cannot delete."
             << endl;
    }

    // Display
    void display() {
        cout << "\nHash Table:\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << ": ";

            Node* temp = table[i];

            while (temp != nullptr) {
                cout << temp->key << " -> ";
                temp = temp->next;
            }

            cout << "NULL" << endl;
        }
    }

    // Destructor: free all allocated nodes
    ~HashTable() {
        for (int i = 0; i < SIZE; i++) {
            Node* temp = table[i];

            while (temp != nullptr) {
                Node* nextNode = temp->next;
                delete temp;
                temp = nextNode;
            }
        }
    }
};

int main() {
    HashTable ht;

    // Insertion
    ht.insert(25);
    ht.insert(35);
    ht.insert(45);
    ht.insert(12);
    ht.insert(22);

    // Display
    ht.display();

    // Searching
    cout << "\nSearching:\n";
    ht.search(35);
    ht.search(100);

    // Deletion
    cout << "\nDeletion:\n";
    ht.remove(35);

    // Display after deletion
    ht.display();

    return 0;
}
