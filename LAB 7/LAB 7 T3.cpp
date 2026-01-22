#include<iostream>
using namespace std;

class Node{
    public:
        Node* next;
        int val;
        Node(int v){
            val =v;
            next=NULL;
        }
};

class ListQueue{
public:
        Node* front;
        Node* rear;

        ListQueue(){
            front = rear = NULL;
        }

        bool isEmpty(){
            return front==NULL;
        }


        void Enqeue(int value){ 
           Node* nn=new Node(value);
            if(isEmpty()){
                front=rear=nn;
                return;
            }
            rear->next=nn;
            rear=nn;
        }

        void Deqeue(){
            if(!isEmpty()){
                cout<<"\n dequeued: "<<front->val;
                Node* temp = front;
                front =front->next;
                delete temp;
            } else {
                cout << "Queue is Empty" << endl;
            }
        }

        void display(){
            if(isEmpty()){
                cout << "Queue is empty " << endl;
                return;
            }
                cout<<endl;
            Node* temp = front;
            while(temp != NULL){
                cout<<" "<<temp->val<<", ";
                temp = temp->next;
            }
        }
};

class CircularQueue{
public:
        int front;
        int rear;
        int size;
        int* arr;

        CircularQueue(int value){
            front = rear = -1;
            arr = new int[value];
            size = value;
        }

        ~CircularQueue() { delete[] arr; }

        bool isEmpty(){
            return front == -1 && rear == -1;
        }

        bool isFull(){
            return (rear + 1) % size == front;
        }

        void Enqeue(int value){ 
            if(!isFull()){
                if(isEmpty()){
                    front = rear = 0;      
                } else {
                    rear = (rear + 1) % size;    
                }
                arr[rear] = value;
            } else {
                cout << "Queue is already full" << endl;
            }
        }

        void Deqeue(){
            if(!isEmpty()){
                cout <<"dequeued: "<< arr[front] <<endl;
                arr[front] = 0;
                if(front == rear){
                    front = rear = -1;
                } else {
                    front = (front + 1) % size;
                }
            } else {
                cout << "Queue is Empty" << endl;
            }
        }

        void display(){
            if(!isEmpty()){
                int i = front;
                while(true){
                    cout << arr[i] << " , ";
                    if(i == rear) break;
                    i = (i + 1) % size;
                }
                cout << endl;
            } else {
                cout << "Queue is empty " << endl;
            }
        }

};

int main(){

    cout<<"\n MASHAAL (24P-3112) \n";


return 0;
}