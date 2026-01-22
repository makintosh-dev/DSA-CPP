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


    void deleteMin(int i){
        if (currentSize <= 0){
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
                deleteMin(i);
                return;
            }
        }
        cout<<"\n\t key not found. ";
    }

    void printHeap(){
        for (int i = 0; i < currentSize; i++) {
            cout << heap[i] << " ";
        }
        cout << endl;
    }
  
    ~MinHeap(){
    delete[] heap;
	}
};

int main(){

    cout<<"\n\t MASHAAL KHAN (24P-3112)";

    int size=10;
    int arr[size]={25,30,33,11,15,19,18,55,78,36};

    MinHeap h(size);
    h.buildHeap(arr,size);

    

    return 0;
}
