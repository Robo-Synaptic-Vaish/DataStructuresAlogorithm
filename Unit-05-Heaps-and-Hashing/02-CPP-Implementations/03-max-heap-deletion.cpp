#include <iostream>
#include <algorithm>
using namespace std;

class MaxHeap {
private:
    int arr[100];
    int size;

    void heapifyDown(int index) {
        while (true) {
            int largest = index;
            int left = 2 * index + 1;
            int right = 2 * index + 2;

            if (left < size && arr[left] > arr[largest]) {
                largest = left;
            }

            if (right < size && arr[right] > arr[largest]) {
                largest = right;
            }

            if (largest == index) {
                break;
            }

            swap(arr[index], arr[largest]);
            index = largest;
        }
    }

public:
    MaxHeap() {
        size = 0;
    }

    void insert(int value) {
        if (size == 100) {
            cout << "Heap is full\n";
            return;
        }

        int index = size;
        arr[index] = value;
        size++;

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

    void deleteRoot() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        cout << "Deleted element: " << arr[0] << endl;

        arr[0] = arr[size - 1];
        size--;

        if (size > 0) {
            heapifyDown(0);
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
    heap.insert(20);

    heap.display();

    heap.deleteRoot();

    heap.display();

    return 0;
}
