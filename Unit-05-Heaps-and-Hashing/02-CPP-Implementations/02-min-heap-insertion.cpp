#include<iostream>
#include<algorithm>
using namespace std;

class MinHeap{
    private:
    int arr[100];
    int size;

    public:
    MinHeap(){
        size = 0;
    }

    void insert(int value){
        if(size == 100){
            cout << "Heap is full\n";
            return;
        }

        int index = size;
        arr[index] = value;
        size++;

        //Heapify Up
        while(index > 0){
            int parent = (index - 1) / 2;

            if(arr[index] < arr[parent]){
                swap(arr[index], arr[parent]);
                index = parent;
            }
            else{
                break;
            }
        }
    }

    void display(){
        cout << "Min Heap: ";

        for(int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main(){
    MinHeap heap;

    heap.insert(50);
    heap.insert(30);
    heap.insert(40);
    heap.insert(10);
    heap.insert(45);

    heap.display();

    return 0;
}