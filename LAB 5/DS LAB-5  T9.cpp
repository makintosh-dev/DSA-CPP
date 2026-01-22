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


    void extract(DCLL* l){
        if (head == nullptr || head->next == head){return;}

        curr = head->next;
        Node* temp = curr;
        while(curr!=head && curr!=tail){
                    
            temp=curr;
            curr=curr->next->next;
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;

            if (l->head == nullptr) {
                l->head=l->tail=temp;
                continue;
            }
            
            l->tail->next = temp;
            temp->prev = l->tail;
            temp->next = l->head;
            l->head->prev = temp;
            l->tail = temp;

        }
        
    }

    void reverse(){
        curr=head;
        Node* temp;

        do{
            temp=curr->next;
            
            curr->next=curr->prev;
            curr->prev=temp;
            curr=curr->prev;
        }while(curr!=head);
        curr=tail;
        tail=head;
        head=curr;

        
        this->print();
    }

    void apn_list(DCLL* ex){
        this->tail->next=ex->head;
        ex->head->prev=tail;
        this->head->prev=ex->tail;
        ex->tail->next=this->head;
        this->tail=ex->tail;
    }
   

    void print(){
        if(head==nullptr){
            return;
        }

        curr=head;
        cout<<endl;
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
    L.append(4);
    L.append(9);
    L.append(1);
    L.append(3);
    L.append(5);
    L.append(9);
    L.append(4);
    L.print();
    
    DCLL ex;
    L.extract(&ex);
    cout<<"\n\t EX: \n";
    ex.print();
    cout<<"\n\t L: \n";
    L.print();

    ex.reverse();
    L.apn_list(&ex);
    L.print();


    

return 0;
}