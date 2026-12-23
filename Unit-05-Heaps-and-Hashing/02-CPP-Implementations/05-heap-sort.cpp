#include <iostream>
#include <algorithm>
using namespace std;

// Function to maintain Max Heap property
void heapify(int arr[], int n, int i) {

    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    // Check if left child is greater
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // Check if right child is greater
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // If largest is not the parent, swap
    if (largest != i) {

        swap(arr[i], arr[largest]);

        // Recursively heapify the affected subtree
        heapify(arr, n, largest);
    }
}

// Function to perform Heap Sort
void heapSort(int arr[], int n) {

    // Step 1: Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // Step 2: Extract elements one by one
    for (int i = n - 1; i > 0; i--) {

        // Move root (largest) to the end
        swap(arr[0], arr[i]);

        // Restore Max Heap property
        heapify(arr, i, 0);
    }
}

// Function to display array
void display(int arr[], int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int arr[] = {4, 10, 3, 5, 1};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    display(arr, n);

    heapSort(arr, n);

    cout << "Sorted Array: ";
    display(arr, n);

    return 0;
}
