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

class DLL{
public:

    Node* head;
    Node* tail;
    Node* curr;


    DLL(){
        head=nullptr;
        tail=nullptr;
        curr=nullptr;
    }

    void append(int x){
        Node *temp = new Node(x);
        if(head==nullptr){
            head = temp;
            tail=head;
            return;
        }
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }
 
    void even_odd_sort(){

        if(head==NULL){
            return;
        }

        Node* temp = head;
        curr=head->next;

        while(curr!=nullptr){
            if(temp->val%2==0){
                temp=temp->next;
                curr=curr->next;
                continue;
            }
            
            if(curr->val%2==0){
                int n=curr->val;
                curr->val=temp->val;
                temp->val=n;
                temp=temp->next;
                curr=curr->next;
                continue;
            }
            curr=curr->next;
        }
    }

    void print(){
        Node* temp= head;
        cout<<endl;
        while(temp!=nullptr){
            cout<<" <-> "<<temp->val;
            temp=temp->next;
        }
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    DLL l;
    l.append(17);
    l.append(15);
    l.append(8);
    l.append(12);
    l.append(10);
    l.append(5);
    l.append(4);
    l.append(1);
    l.append(7);
    l.append(6);
    l.print();

    cout<<"\n even odd sorted: \n";
    l.even_odd_sort();
    l.print();


return 0;
}