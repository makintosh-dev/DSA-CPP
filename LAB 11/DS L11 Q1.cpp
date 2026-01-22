#include <iostream>
using namespace std;

class MinHeap{

    int* heap;
    int capacity;
    int currentSize;

    void swap(int& x, int& y){
        int temp = x;
        x = y;
        y = temp;
    }

    void heapify(int i){
        int small = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < currentSize && heap[left]<heap[small])
            small = left;

        if (right < currentSize && heap[right]<heap[small])
            small = right;

        if (small != i){
            swap(heap[i],heap[small]);
            heapify(small);
        }
    }

public:
   
    MinHeap(int l){
        capacity = l;
        heap = new int[capacity]; 
        currentSize = 0;
    }

    void insert(int value){
        if (currentSize == capacity){
            cout << "Heap is full!" << endl;
            return;
        }

        heap[currentSize] = value;
        int i = currentSize;
        currentSize++;

        while (i > 0 && heap[(i - 1)/2]>heap[i]){
            swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }


    void printHeap(){
        for (int i = 0; i < currentSize; i++) {
            cout << heap[i] << " ";
        }
        cout << endl;
    }

    
    ~MinHeap() {
    delete[] heap;
	}
};

int main() {

    cout<<"\n\t MASHAAL KHAN (24P-3112)";

    int size = 5; 
    MinHeap h(size);

    int n;
    cout<<"\n\t capacity of heap: ";
    cin>>n;

    h.insert(1); // question demands hence i starts from 1

    int i=1;
    while(i<n){
        cout<<"\n\t priority: ";
        cin>>n;
        if(n>=1 && n<=5){
            h.insert(n);
            cout<<"\n\t updated Minheap: ";
            h.printHeap();
            i++;
        }
        else{
            cout<<"\n\t Invalid input (range: 1-5)";
        }
    }

   
    

    return 0;
}
