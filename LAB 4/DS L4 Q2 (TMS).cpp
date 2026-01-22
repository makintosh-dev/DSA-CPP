
//     TICKET MANAGEMENT SYSTEM

#include <iostream>
#include <cstdlib>
using namespace std;

class node{
public:
    int data;
    node* next;
    
    node(int d){
    data=d;
    next = NULL;
    }
};

class TMS{

    node* head;
    node* curr;

public:

    TMS(){
        head=curr=NULL;
    }

    ~TMS(){
        curr = head;
        
        while(head != NULL){
            curr = curr->next;
            delete head;
            head = curr;
        }

        head=curr=NULL;
    }

    void seat(int val){

        node* nn = new node(val);

        if(head==NULL){
            head=nn;
            return;
        }

        curr = head;
        
        while(curr->next != NULL){
            curr = curr->next;
        }

        curr->next = nn;
    }

    void vip_seat(int val){

        if(head==NULL){
        this->seat(val);
        return;
        }

        node *nn = new node(val);
        nn->next = head;
        head = nn;

        this->display_seats();
    }

    void specific_seat(int val , int pos){
        
        if(pos<0){
            cout<<"\n\t invalid position ";
            return;
        }
        else if(head == NULL){
            this->seat(val);
            return;
        } 
        else if(pos == 0){
            this->vip_seat(val);
            return;
        }

        curr = head;
        node* prev = curr;

        for (int i=0; i<pos-1; i++){
        
            if (curr==NULL ){
                cout<<"\n\t invalid position (out of bound)";
                return;
            } 
            else{
                prev = curr;
                curr = curr->next;
            }
        }
        
        node *nn = new node(val);
        prev->next = nn;
        nn->next = curr;
       
        this->display_seats();
    }

    void remove_front_seat(){
    
        if (head == NULL){
            cout<<"\n\t the list is empty";
            return;
        }

        curr = head;
        head = head->next;
        delete curr;
        curr = head;
        this->display_seats();
    }

    void remove_last_seat(){

         if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }

        curr = head;
        
        while(curr->next->next != NULL){
            curr = curr->next;
        }

        delete curr->next;
        curr->next = NULL;
        this->display_seats();
    }

    void remove_specific_seat(int pos){
        
        if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }
        else if (pos < 0){  
            cout<<"\n\t invalid position ";
            return;
        }
        else if (pos == 0){
            this->remove_front_seat();
            return ;
        }


            curr = head;
            node* prev = curr;

        for (int i=0; i<pos-1;i++){
            if (curr == NULL){
            cout<<"\n\t invalid position";
            }
            prev=curr;
            curr=curr->next;
        }

        prev->next = curr->next;    
        delete curr;
        this->display_seats();
    }

    bool find_ticket(int num){
        if (head == NULL){
            cout<<"\n\t the list is empty";
            return false;
        }

        curr = head;
        while(curr!=NULL){
            if(curr->data == num){
                cout<<"\n\t The ticket no. exists ";
                return true;
            }
            curr= curr->next;
        }
        cout<<"\n\t The ticket no. doesnt exists ";
        return false;
    }
    
    void display_seats(){
    node* curr=head;
    while (curr != NULL){
        cout<<curr->data;
        if(curr->next != NULL){
            cout<<" - ";
        }
        curr = curr->next;
    }
    cout<<endl;
    }

};

int main(){

    cout<<"\n\t MASHAAL KHAN (24P-3112) \n ";

    TMS ticket;

    int n;

while(1){
    n=0;
    cout<<"\n 1. Normal Ticket \n 2. VIP Ticket \n 3. Specific Seat \n 4. Remove 1st Seat \n 5. Remove Last Seat \n 6. Remove a specific Seat  \n 7. Find Ticket \n 8. Dispaly \n 9. EXIT";
    cout<<"\n\t choice: ";cin>>n;

    switch(n){

        case 1:
            cout<<"\n normal ticket booked \n";
            ticket.seat(rand()%50);
            break;

        case 2:
            cout<<"\n vip ticket booked \n";
            ticket.vip_seat(rand()%50);
            break;

        case 3:
            cout<<"\n enter seat: ";
            cin>>n;
            cout<<"\n specific ticket booked \n";
            ticket.specific_seat(rand()%50,n);
            break;
        
        case 4:
            cout<<"\n front seat removed \n";
            ticket.remove_front_seat();
            break;
    
        case 5:
            cout<<"\n last seat removed \n";
            ticket.remove_last_seat();
            break;

        case 6:
            cout<<"\n enter seat: ";
            cin>>n;
            cout<<"\n specific seat removed \n";
            ticket.remove_specific_seat(n);
            break;

        case 7:
            cout<<"\n enter ticket number: ";
            cin>>n;
            ticket.find_ticket(n);
            break;

        case 8:
            ticket.display_seats();
            break;

        case 9:
            return 0;
            break;

        default:
            cout<<"\n\t Invalid Input ";

    }
}

return 0;
}