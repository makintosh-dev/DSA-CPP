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
    Node* curr;

    SCL(){
        head=nullptr;
        tail=nullptr;
    }

    void a_scl(int *arr, int n){
        
        head = new Node(*arr);
        tail=head;
        Node* temp=nullptr;
        
        for(int i=1;i<n;i++){
            temp= new Node(*(arr+i));
            tail->next=temp;
            tail=temp;
        }

        tail->next=head;
    }

    void append(int x){
        Node* temp = new Node(x);
        tail->next=temp;
        temp->next=head;
        tail=temp;
    }
    
    void prepend(int x){
        Node* temp = new Node(x);
        temp->next=head;
        tail->next=temp;
        head=temp;
    }

    void insertat(int x, int pos){
        if(pos==0){prepend(x); return;}
        
        Node* temp = new Node(x);
        curr=head;
        Node* prev=head;
        
        for(int i=0;i<pos-1;i++){
            prev=curr;
            curr=curr->next;
        }
        
        prev->next=temp;
        temp->next=curr;
        if(prev==tail){
            tail=temp;
        }

    }

    void remove(int x){
        
        curr=head;
        Node* prev=head;

        do{
            if(curr->val == x){break;}
            prev=curr;
            curr=curr->next;
        }while(curr!=head);

        prev->next=curr->next;
        delete curr;
        curr=prev;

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
    int arr[5]={3,1,2,5,8};
    
    l.a_scl(arr,5);
    l.append(9);
    l.insertat(11,3);
    l.prepend(4);
    l.print();
    
    l.remove(1);
    l.remove(2);
    l.remove(5);
    l.print();

return 0;
}