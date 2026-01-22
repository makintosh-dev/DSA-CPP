#include <iostream>
using namespace std;

class Node{
    public:
        Node* next;
        string ID;
        int A,B,C;
        bool deref;
        Node(string id,int a,int b,int c){
            A=a;B=b;C=c;
            ID=id;
            deref=false;
            next=NULL;
        }
};

class ListQueue{
public:
        Node* front;
        Node* rear;

        int A_stock,B_stock,C_stock;

        ListQueue(int a,int b,int c){
            A_stock=a;
            B_stock=b;
            C_stock=c;
            front = rear = NULL;
        }

        bool isEmpty(){
            return front==NULL;
        }


        void Enqueue(string id,int a,int b,int c){ 
           Node* nn=new Node(id,a,b,c);
            if(isEmpty()){
                front=rear=nn;
                return;
            }
            rear->next=nn;
            rear=nn;
        }

        void Dequeue(){
        
            if (isEmpty()){
                cout << "Queue is Empty" << endl;
                return;
            }
        
            if (front->A<=A_stock && front->B<=B_stock && front->C<=C_stock && !front->deref){

                A_stock -= front->A;
                B_stock -= front->B;
                C_stock -= front->C;

                cout<<"\n\t ID: "<<front->ID<<" has taken his stock.";

                Node* temp=front;
                front=front->next;
                delete temp;

                if (front==NULL){rear= NULL;}

            }
            else {

                if (!front->deref) {
                    front->deref = true;

                    cout<<"\n\t ID: "<<front->ID <<" your required stock isnt available dereferring.";

                    rear->next = front;
                    front = front->next;
                    rear = rear->next;
                    rear->next = NULL;
                }
                else {
                    cout<<"\n\t ID: "<<front->ID<<" required stock isn't available and was once deferred (Removed)";

                    Node* temp = front;
                    front = front->next;
                    delete temp;

                    if (front==NULL){rear= NULL;}
                }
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
                // cout<<" "<<temp->val<<", ";
                temp = temp->next;
            }
        }
};


int main(){

    cout<<"\n MASHAAL (24P-3112) \n";

    ListQueue lq(100,50,90);

    lq.Enqueue("1234",10,5,20);
    lq.Enqueue("2444",100,50,10);
    lq.Enqueue("1200",80,15,21);
    lq.Enqueue("1100",5,30,19);

    while(lq.isEmpty()!=true){
        lq.Dequeue();
    }



return 0;
}