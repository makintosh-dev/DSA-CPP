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

class CLL{
public:

    Node* head;
    Node* tail;
    Node* curr;


    CLL(){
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
        tail=temp;
        tail->next=head;
    }

    void prepend(int x){
        if(head==nullptr){
            append(x);
            return;
        }
        Node *temp = new Node(x);

        temp->next=head;
        tail->next=temp;
        head=temp;
    }

    void insertat(int x, int pos){
        if(pos==0){
            prepend(x);
            return;
        }
        curr=head;
        for(int i=0;i<pos-2;i++){
            curr=curr->next;
            if(curr==head){
                cout<<"\n\t invalid position";
                return;
            }
        }
        Node* temp = new Node(x);
        temp->next=curr->next;
        curr->next=temp;
    }

    void del(int pos){
        curr=head;
        
        if(pos==0){
            head=head->next;
            delete curr;
            tail->next=head;
            return;
        }

        Node* prev=curr;
        for(int i=0;i<pos-1;i++){
            prev=curr;
            curr=curr->next;
            if(curr==head){
                cout<<"\n\t invalid position";
                return;
            }
        }
        prev->next=curr->next;
        delete curr;
        curr=head;

    }

    bool search(int x){
        curr=head;
        do{
            if(curr->val==x){return true;}
            curr=curr->next;
        }while(curr!=head);
        return false;
    }

    void reverse(){
        curr=head;
        Node* prev=tail;
        Node* temp;

        do{
            temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }while(curr!=head);
        tail=head;
        head=prev;

        
        this->display();
    }

    void display(){
        if(head==nullptr){
            return;
        }

        curr=head;
        cout<<endl;
        do{
            cout<<" -> "<<curr->val;
            curr=curr->next;
        }while(curr!=head);
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";


    CLL l;

    l.append(1);
    l.prepend(2);
    l.append(3);
    l.insertat(10,2);
    l.display();
    l.del(2);
    l.display();
    l.reverse();

    if(l.search(1)){
        cout<<"\n found";
    }
    else{
        cout<<"\n not found";
    }


return 0;
}