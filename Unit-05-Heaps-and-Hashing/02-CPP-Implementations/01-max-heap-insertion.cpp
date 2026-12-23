#include <iostream>
using namespace std;

class MaxHeap {
private:
    int arr[100];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    void insert(int value) {

        if (size == 100) {
            cout << "Heap is full\n";
            return;
        }

        // Insert at the end
        int index = size;
        arr[index] = value;
        size++;

        // Heapify Up
        while (index > 0) {

            int parent = (index - 1) / 2;

            if (arr[index] > arr[parent]) {

                swap(arr[index], arr[parent]);

                index = parent;
            }
            else {
                break;
            }
        }
    }

    void display() {
        cout << "Max Heap: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    MaxHeap heap;

    heap.insert(50);
    heap.insert(30);
    heap.insert(40);
    heap.insert(10);
    heap.insert(45);

    heap.display();

    return 0;
}
