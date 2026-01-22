#include <iostream>
using namespace std;

struct Node{
    string val;
    Node* next;
    Node(string x){
        val=x;
        next=nullptr;
    }
};

class ATR{
public:

    Node* head;
    Node* curr;


    ATR(){
        head=nullptr;
        curr=nullptr;
    }

    void reserve(string x){
        Node *temp = new Node(x);
        if(head==nullptr){
            head = temp;
            return;
        }
        curr=head;
        while(curr->next!=nullptr && curr->next->val<x){
            curr=curr->next;
        }

        temp->next=curr->next;
        curr->next=temp;
    }

    void cancel_reserve(string x){
        Node* temp;
        curr=head;

        while(curr!=nullptr){
            if(curr->val==x){break;}
            temp=curr;
            curr=curr->next;
        }

        temp->next=curr->next;
        delete curr;
        curr=head;

    }

    bool check(string x){
        curr=head;
        while(curr!=nullptr){
            if(curr->val==x){
                return true;
            }
        }
        return false;
    }


    void print(){
        if(head==nullptr){
            return;
        }

        curr=head;
        cout<<endl;
        do{
            cout<<" -> "<<curr->val;
            curr=curr->next;
        }while(curr!=nullptr);
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    ATR atr;

    atr.reserve("mashaal");
    atr.reserve("maaz");
    atr.reserve("muiz");
    atr.print();

return 0;
}