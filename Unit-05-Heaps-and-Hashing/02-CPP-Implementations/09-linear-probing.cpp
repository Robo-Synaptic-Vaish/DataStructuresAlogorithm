
#include <iostream>
using namespace std;

class HashTable {
private:
    static const int SIZE = 10;

    int table[SIZE];

    // Special markers
    static const int EMPTY = -1;
    static const int DELETED = -2;

public:
    // Constructor
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = EMPTY;
        }
    }

    // Hash function
    int hashFunction(int key) {
        return key % SIZE;
    }

    // Insertion using Linear Probing
    void insert(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < SIZE; i++) {
            int newIndex = (index + i) % SIZE;

            if (table[newIndex] == EMPTY ||
                table[newIndex] == DELETED) {

                table[newIndex] = key;

                cout << key << " inserted at index "
                     << newIndex << endl;
                return;
            }
        }

        cout << "Hash table is full!" << endl;
    }

    // Searching
    void search(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < SIZE; i++) {
            int newIndex = (index + i) % SIZE;

            // Empty slot means key is not present
            if (table[newIndex] == EMPTY) {
                break;
            }

            if (table[newIndex] == key) {
                cout << key << " found at index "
                     << newIndex << endl;
                return;
            }
        }

        cout << key << " not found." << endl;
    }

    // Deletion
    void remove(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < SIZE; i++) {
            int newIndex = (index + i) % SIZE;

            if (table[newIndex] == EMPTY) {
                break;
            }

            if (table[newIndex] == key) {
                table[newIndex] = DELETED;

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

    // Search after deletion
    ht.search(45);
    ht.search(35);

    // Display after deletion
    ht.display();

    return 0;
}
