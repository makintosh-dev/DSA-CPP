#include <iostream>
using namespace std;

class MaxHeap{
private:
    int* heap;
    int capacity;
    int currentSize;

    void swap(int& x, int& y){
        int temp = x;
        x = y;
        y = temp;
    }

    void heapify(int i){
        int largest = i;
        int left = 2 * i + 1; 
        int right = 2 * i + 2;

        if (left < currentSize && heap[left] > heap[largest])
            largest = left;

        if (right < currentSize && heap[right] > heap[largest])
            largest = right;

        if (largest != i) {
            swap(heap[i], heap[largest]);
            heapify(largest);
        }
    }

public:
   
    MaxHeap(int size) {
        capacity = size;
        heap = new int[capacity];
        currentSize = 0;
    }

    void buildHeap(int arr[], int n) {
        if (n > capacity) {
            cout << "Array size greater than heap size" << endl;
            return;
        }

        for (int i = 0; i < n; i++) {
            heap[i] = arr[i];
        }
        currentSize = n;
        for (int i = (currentSize / 2) - 1; i >= 0; i--) {
            heapify(i);
        }
    }

    void deleteheap(int i){
        if (currentSize <= 0) {
            cout << "Heap is empty!" << endl;
            return;
        }

        heap[i] = heap[currentSize - 1];
        currentSize--;

        heapify(i);

    }

    void deletespecific(int key){
        for(int i=0;i<currentSize;i++){
                if(heap[i]==key){
                    deleteheap(i);
                    return;
                }
        }
        cout<<"\n\t key not found. ";
    }

    void printHeap(){
        for (int i=0; i<currentSize; i++) {
            cout<<heap[i]<< " ";
        }
        cout << endl;
    }

    ~MaxHeap(){
    delete[] heap;
	}
};

int main(){

    cout<<"\n\t MASHAAL KHAN (24P-3112)";

    MaxHeap heap(10);

    int arr[]={25,30,35,11,15,19,18,55,78,36};
    heap.buildHeap(arr,10);
    cout<<"\n\t Initial Heap: ";
    heap.printHeap();

    int key=18;
    heap.deletespecific(key);
    cout<<"\n\t After deletion of "<<key<<" (Sorted MinHeap) : ";
    heap.printHeap();


    return 0;
}
