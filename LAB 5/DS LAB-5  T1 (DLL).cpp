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

    void prepend(int x){
        if(head==nullptr){
            append(x);
            return;
        }

        Node *temp = new Node(x);

        temp->next=head;
        head->prev=temp;
        head=temp;
    }

    void insertat(int x, int pos){
        if(pos==0){
            prepend(x);
            return;
        }
        curr=head;
        for(int i=0;i<pos-1;i++){
            curr=curr->next;
            if(curr==head){
                cout<<"\n\t invalid position";
                return;
            }
        }
        Node* temp = new Node(x);
        temp->next=curr;
        temp->prev=curr->prev;
        curr->prev->next=temp;
        curr->prev=temp;
    }

    void del(int pos){
        curr=head;
        
        if(pos==0){
            head=head->next;
            delete curr;
            head->prev=nullptr;
            return;
        }

        for(int i=0;i<pos-1;i++){
             curr=curr->next;
            if(curr==nullptr){
                cout<<"\n\t invalid position";
                return;
            }
        }
        curr->prev->next=curr->next;
        curr->next->prev=curr->prev;
        delete curr;
        curr=head;

    }

    bool search(int x){
        curr=head;
        do{
            if(curr->val==x){return true;}
            curr=curr->next;
        }while(curr!=nullptr);
        return false;
    }

    void reverse(){
        curr=head;
       
        Node* temp;

        while(curr!=nullptr){
            temp=curr->next;
            
            curr->next=curr->prev;
            curr->prev=temp;
            curr=curr->prev;
        }
        curr=tail;
        tail=head;
        head=curr;

        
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
        }while(curr!=nullptr);
    }


};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";


    DLL l;

    l.append(1);
    l.prepend(2);
    l.append(3);
    l.insertat(10,2);
    l.display();
    l.del(2);
    l.display();
    l.reverse();

    if(l.search(15)){
        cout<<"\n found";
    }
    else{
        cout<<"\n not found";
    }


return 0;
}