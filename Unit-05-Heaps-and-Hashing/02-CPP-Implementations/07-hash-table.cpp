
#include <iostream>
using namespace std;

class HashTable {
private:
    static const int SIZE = 10;
    int table[SIZE];

public:
    // Constructor: initialize all positions as empty
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = -1;
        }
    }

    // Hash function
    int hashFunction(int key) {
        return key % SIZE;
    }

    // Insert a key
    void insert(int key) {
        int index = hashFunction(key);

        if (table[index] == -1) {
            table[index] = key;
            cout << key << " inserted at index "
                 << index << endl;
        }
        else {
            cout << "Collision at index "
                 << index << " for key "
                 << key << endl;
        }
    }

    // Search for a key
    void search(int key) {
        int index = hashFunction(key);

        if (table[index] == key) {
            cout << key << " found at index "
                 << index << endl;
        }
        else {
            cout << key << " not found." << endl;
        }
    }

    // Display the hash table
    void display() {
        cout << "\nHash Table:\n";

        for (int i = 0; i < SIZE; i++) {
            cout << "Index " << i << " : ";

            if (table[i] == -1) {
                cout << "Empty";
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

    ht.insert(25);
    ht.insert(32);
    ht.insert(47);
    ht.insert(51);
    ht.insert(63);

    ht.display();

    cout << "\nSearching:\n";
    ht.search(32);
    ht.search(100);

    return 0;
}
