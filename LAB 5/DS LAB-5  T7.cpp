#include <iostream>
using namespace std;

struct Node{
    string val;
    Node* next;
    Node* prev;
    Node(string x){
        val=x;
        next=nullptr;
        prev=nullptr;
    }
};

class MPM{
public:

    Node* head;
    Node* tail;
    Node* curr;


    MPM(){
        head=nullptr;
        tail=nullptr;
        curr=nullptr;
    }

    void append(string x){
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

    void prepend(string x){

        if(head==nullptr){append(x);return;}
        
        Node *temp = new Node(x);
        temp->next=head;
        head->prev=temp;
        head=temp;
    }

    void insertat(string x,int pos){

        if(head==nullptr){append(x);return;}
        if(pos==0){prepend(x);return;}

        curr=head;
        for(int i=0;i<pos-1;i++){
            if(curr==nullptr){
                cout<<"\n\t INVALID POSITION";
                return;
            }
            curr=curr->next;
        }

        Node *temp = new Node(x);
        temp->next=curr;
        temp->prev=curr->prev;
        curr->prev->next=temp;
        curr->prev=temp;
    }

    void del_song(string x){
        curr=head;
        
        while(curr!=nullptr){
            if(curr->val == x){
                break;
            }
            curr=curr->next;
        }

        if(curr==nullptr){
            cout<<"\n\t song not found ";
            return;
        }
        
        curr->prev->next=curr->next;
        curr->next->prev=curr->prev;
        delete curr;
        curr=head;
    }

    void triv_front(){
        curr=head;
        cout<<"\n triverse from front: \n";
        while(curr!=nullptr){
            cout<<" <-> "<<curr->val;
            curr=curr->next;
        }
    }

    void triv_back(){
        curr=tail;
        cout<<"\n triverse from front: \n";
        while(curr!=nullptr){
            cout<<" <-> "<<curr->val;
            curr=curr->prev;
        }
    }

};

int main(){

    cout<<"\n MASHAAL KHAN (24P-3112) \n";

    MPM pl;
    pl.prepend("song b");
    pl.prepend("song a");
    pl.append("song y");
    pl.append("song z");
    pl.triv_front();
    pl.insertat("song x",3);
    pl.triv_front();
    pl.del_song("song x");
    pl.del_song("song y");
    pl.triv_front();
    pl.del_song("song x");
    cout<<"\n\n";
    pl.triv_front();
    pl.triv_back();


return 0;
}