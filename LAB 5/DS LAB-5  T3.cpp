#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* next;
    Node(int x){
        val=x;
        next=nullptr;
    }
};

class SCL{
public:

    Node* head;
    Node* tail;

    SCL(){
        head=nullptr;
        tail=nullptr;
    }

    void append(int x){
        Node *temp = new Node(x);
        if(head==nullptr){
            head = temp;
            tail=head;
            return;
        }
        tail->next=temp;
        temp->next=head;
        tail=temp;
    }

    void rotate(int x){
        for(int i=0;i<x;i++){
            head=head->next;
            tail=tail->next;
        }
        cout<<"\nROTATED LIST BY ("<<x<<"): ";
        this->print();
    }


    void print(){
        Node* temp= head;
        cout<<endl;
        do{
            cout<<" -> "<<temp->val;
            temp=temp->next;
        }while(temp!=head);
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    SCL l;
    l.append(1);
    l.append(2);
    l.append(3);
    l.append(4);
    l.append(5);
    l.append(6);
    l.append(7);
    l.append(8);
    l.print();
    l.rotate(2);
    l.rotate(5);
    


return 0;
}