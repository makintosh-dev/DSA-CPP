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

class Res{
public:

    Node* head;
    Node* curr;


    Res(){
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

    int n;
    cout<<"\n\t enter no of flights: ";
    cin>>n;

    Res *flights=new Res[n];
    string name;
    int f;

while(1){

    cout<<"\n\t Enter flight no (end code with 100): ";
    cin>>f;
    if(f==100){
        return 0;
    }
    cout<<"\n 1.reverse 2.cancel 3.check 4.print \n";
        cin>>n;

    switch(n){

        case 1:
        cout<<"\n\t Enter name: ";
        cin>>name;
            flights[f].reserve(name);
        break;
        
        case 2:
        cout<<"\n\t Enter name: ";
        cin>>name;
        flights[f].cancel_reserve(name);
        break;
        
        case 3:
        cout<<"\n\t Enter name: ";
        cin>>name;
            if(flights[f].check(name)){
                cout<<"\n\t reversed";
            }
            else{
                cout<<"\n\t not reversed";
            }
        break;
        
        case 4:
        flights[f].print();
        break;
    }
}
    

return 0;
}