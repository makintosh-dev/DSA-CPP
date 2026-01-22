#include <iostream>
using namespace std;

struct Node{
    int val;
    Node* next;
    Node* prev;
    Node(int x){
        val=x;
        next=nullptr;
        prev=nullptr;
    }
};

class DCLL{
public:

    Node* head;
    Node* tail;
    Node* curr;


    DCLL(){
        head=nullptr;
        tail=nullptr;
        curr=nullptr;
    }

    void append(int x){
        Node *temp = new Node(x);
        if(head==nullptr){
            head = temp;
            tail=head;
            head->prev=tail;
            tail->next=head;
            return;
        }
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
        tail->next=head;
        head->prev=tail;
    }

    void concate(DCLL* L,DCLL* M){

        this->head = L->head;
        L->tail->next=M->head;
        M->head->prev=L->tail;
        M->tail->next=L->head;
        L->head->prev=M->tail;
        this->tail=M->tail;
    }

    void print(){
        curr=head;
        do{
            cout<<" <-> "<<curr->val;
            curr=curr->next;
        }while(curr!=head);
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    DCLL L;
    L.append(10);
    L.append(20);
    L.append(30);
    cout<<"\n L : \n";
    L.print();

    DCLL M;
    M.append(40);
    M.append(50);
    M.append(60);
    cout<<"\n M : \n";
    M.print();

    DCLL ML;
    ML.concate(&L,&M);
    cout<<"\n ML concatenated : \n";
    ML.print();

return 0;
}