#include<iostream>
using namespace std;

class Node{
    public:
        Node* next;
        int arrival;
        int service;

        Node(int a,int s){
            arrival=a;
            service=s;
            next=NULL;
        }
};

class ListQueue{
public:
        Node* front;
        Node* rear;
        int size;

        ListQueue(){
            front = rear = NULL;
            size=0;
        }

        bool isEmpty(){
            return front==NULL;
        }


        void Enqeue(int a,int s){ 
           Node* nn=new Node(a,s);
            if(isEmpty()){
                front=rear=nn;
                size++;
                return;
            }
            rear->next=nn;
            rear=nn;
            size++;
        }

        void Deqeue(){
            if(!isEmpty()){
                Node* temp = front;
                front =front->next;
                delete temp;
                size--;
            } else {
                cout << "Queue is Empty" << endl;
            }
        }


};


int main(){

    cout<<"\n MASHAAL (24P-3112) \n";
   
    ListQueue q;

    int current_time = 0;
    int free_time = 0;
    int total_wait = 0;
    int peak_size = 0;
    int longest_wait = 0;

    q.Enqeue(0,10);
    q.Enqeue(8,2);
    q.Enqeue(21,12);
    q.Enqeue(30,15);

    peak_size = q.size;

    while (!q.isEmpty()&&q.front!=nullptr) {
        
       
        if (q.front->arrival > free_time) {
            int idle = q.front->arrival - free_time;
            if (idle > longest_wait)
                longest_wait = idle;
            free_time = q.front->arrival;
        }

        int wait_time = free_time - q.front->arrival;
        if (wait_time < 0) wait_time = 0;

        total_wait += wait_time;
        free_time += q.front->service; 

        cout<<"\nPatient arrival: "<<q.front->arrival;
        cout<<"\nservice: "<<q.front->service;
        cout<< "\nwaited: " << wait_time<<endl;

        q.Deqeue();
    }

    float avg_wait = total_wait / (float)peak_size;

    cout << "\n\n\n\tAvg. waiting time: " << avg_wait << " minutes";
    cout << "\n\tPeak system size: " << peak_size << " patients";
    cout << "\n\tLongest idle stretch: " << longest_wait << " minutes";


return 0;
}