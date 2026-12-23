
#include <iostream>
using namespace std;

class HashTable {
private:
    static const int SIZE = 11;

    int table[SIZE];

    static const int EMPTY = -1;
    static const int DELETED = -2;

public:
    // Constructor
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = EMPTY;
        }
    }

    // First hash function
    int hash1(int key) {
        return key % SIZE;
    }

    // Second hash function
    int hash2(int key) {
        return 7 - (key % 7);
    }

    // Double hashing formula
    int probe(int key, int i) {
        return (hash1(key) + i * hash2(key)) % SIZE;
    }

    // Insertion
    void insert(int key) {
        int firstDeleted = -1;

        for (int i = 0; i < SIZE; i++) {
            int index = probe(key, i);

            if (table[index] == key) {
                cout << key << " already exists." << endl;
                return;
            }

            if (table[index] == DELETED && firstDeleted == -1) {
                firstDeleted = index;
            }

            if (table[index] == EMPTY) {
                if (firstDeleted != -1) {
                    index = firstDeleted;
                }

                table[index] = key;

                cout << key << " inserted at index "
                     << index << endl;
                return;
            }
        }

        if (firstDeleted != -1) {
            table[firstDeleted] = key;

            cout << key << " inserted at index "
                 << firstDeleted << endl;
        } else {
            cout << "Hash table is full!" << endl;
        }
    }

    // Searching
    void search(int key) {
        for (int i = 0; i < SIZE; i++) {
            int index = probe(key, i);

            if (table[index] == EMPTY) {
                break;
            }

            if (table[index] == key) {
                cout << key << " found at index "
                     << index << endl;
                return;
            }
        }

        cout << key << " not found." << endl;
    }

    // Deletion
    void remove(int key) {
        for (int i = 0; i < SIZE; i++) {
            int index = probe(key, i);

            if (table[index] == EMPTY) {
                break;
            }

            if (table[index] == key) {
                table[index] = DELETED;

                cout << key << " deleted successfully."
                     << endl;
                return;
            }
        }

        cout << key << " not found. Cannot delete."
             << endl;
    }

    // Display
    void display() {
        cout << "\nHash Table:\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << " : ";

            if (table[i] == EMPTY) {
                cout << "EMPTY";
            }
            else if (table[i] == DELETED) {
                cout << "DELETED";
            }
            else {
                cout << table[i];
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable ht;

    // Insertion
    ht.insert(25);
    ht.insert(36);
    ht.insert(47);
    ht.insert(58);

    // Display
    ht.display();

    // Searching
    cout << "\nSearching:\n";
    ht.search(47);
    ht.search(100);

    // Deletion
    cout << "\nDeletion:\n";
    ht.remove(36);

    // Search after deletion
    ht.search(47);

    // Display after deletion
    ht.display();

    return 0;
}
