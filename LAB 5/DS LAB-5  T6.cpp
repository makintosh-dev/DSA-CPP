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


    DLL(){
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
        temp->prev=tail;
        tail=temp;
    }

    void is_plind(){
        Node* start = head;
        Node* end = tail;

        while(start!=end){
            if(start->val!=end->val){cout<<"\n not a palindrome";return;}
            start=start->next;
            end=end->prev;
        }
        cout<<"\n A palindrome ";
    }    

    void print(){
        Node* temp= head;
        cout<<endl;
        while(temp!=nullptr){
            cout<<" -> "<<temp->val;
            temp=temp->next;
        }
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    DLL l1;
    l1.append(1);
    l1.append(0);
    l1.append(0);
    l1.append(1);
    l1.print();
    l1.is_plind();

    DLL l2;
    l2.append(1);
    l2.append(0);
    l2.append(1);
    l2.append(1);
    l2.print();
    l2.is_plind();

    


return 0;
}