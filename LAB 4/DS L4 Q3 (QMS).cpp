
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

class QMS{

    node* head;
    node* curr;

public:

    QMS(){
        head=curr=NULL;
    }

    ~QMS(){
        curr = head;
        
        while(head != NULL){
            curr = curr->next;
            delete head;
            head = curr;
        }

        head=curr=NULL;
    }

    void queue(int val){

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

    void staff_queue(int val){

        if(head==NULL){
        this->queue(val);
        return;
        }

        node *nn = new node(val);
        nn->next = head;
        head = nn;

        this->display_queue();
    }

    void reversed_queue(int val , int pos){
        
        if(pos<0){
            cout<<"\n\t invalid token ";
            return;
        }
        else if(head == NULL){
            this->queue(val);
            return;
        } 
        else if(pos == 0){
            this->staff_queue(val);
            return;
        }

        curr = head;
        node* prev = curr;

        for (int i=0; i<pos-1; i++){
        
            if (curr==NULL ){
                cout<<"\n\t invalid token (out of bound)";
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
       
        this->display_queue();
    }

    void remove_front_queue(){
    
        if (head == NULL){
            cout<<"\n\t the queue is empty";
            return;
        }

        curr = head;
        head = head->next;
        delete curr;
        curr = head;
        this->display_queue();
    }

    void remove_last_queue(){

         if (head == NULL){
            cout<<"\n\t the queue is empty";
            return ;
        }

        curr = head;
        
        while(curr->next->next != NULL){
            curr = curr->next;
        }

        delete curr->next;
        curr->next = NULL;
        this->display_queue();
    }

    void remove_specific_queue(int pos){
        
        if (head == NULL){
            cout<<"\n\t the queue is empty";
            return ;
        }
        else if (pos < 0){  
            cout<<"\n\t invalid position ";
            return;
        }
        else if (pos == 0){
            this->remove_front_queue();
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
        this->display_queue();
    }

    bool find(int num){
        if (head == NULL){
            cout<<"\n\t the queue is empty";
            return false;
        }

        curr = head;
        while(curr!=NULL){
            if(curr->data == num){
                cout<<"\n\t The token no. exists ";
                return true;
            }
            curr= curr->next;
        }
        cout<<"\n\t The token no. doesnt exists ";
        return false;
    }
    
    void reverse_queue(){
        this->display_queue();
        if (head == NULL){
            cout<<"\n\t the queue is empty";
            return ;
        }

            curr = head->next;
            node* temp;
            head->next = NULL;
        while(temp != NULL){
            temp = curr->next;
            curr->next = head;
            head = curr; 
            curr = temp;
            
        }
        cout<<"\n\t Reversed Queue: \n";
        this->display_queue();
    }

    void updateat(int num,int pos){

         if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }
        if (pos < 0){  
            cout<<"\n\t invalid position ";
            return;
        }
        if (pos == 0){
            head->data = num;
            return ;
        }

            node* curr = head;
        for (int i=0; i<pos-1;i++){
            if (curr == NULL){
            cout<<"\n\t invalid position (out of bound)";
            }
            curr=curr->next;
        }

        curr->data = num;
    }

    void display_queue(){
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

    QMS token;

    int n;

while(1){
    n=0;
    cout<<"\n 1. Get in Queue \n 2. Staff Queue \n 3. Specific Queue \n 4. Remove 1st Queue \n 5. Remove Last Queue \n 6. Remove a specific Queue  \n 7. Reverse Queue \n 8. Find Token \n 9. Display \n10. EXIT \n 11. Update Queue";
    cout<<"\n\t choice: ";cin>>n;

    switch(n){

        case 1:
            cout<<"\n Queued \n";
            token.queue(rand()%50);
            break;

        case 2:
            cout<<"\n Staff Queued \n";
            token.staff_queue(rand()%50);
            break;

        case 3:
            cout<<"\n enter queue no: ";
            cin>>n;
            cout<<"\n specific token Queued \n";
            token.reversed_queue(rand()%50,n);
            break;
        
        case 4:
            cout<<"\n front Queue removed \n";
            token.remove_front_queue();
            break;
    
        case 5:
            cout<<"\n last queue removed \n";
            token.remove_last_queue();
            break;

        case 6:
            cout<<"\n enter queue no: ";
            cin>>n;
            cout<<"\n specific seat removed \n";
            token.remove_specific_queue(n);
            break;

        case 7:
            token.reverse_queue();
            break;
        case 8:
            cout<<"\n enter ticket number: ";
            cin>>n;
            token.find(n);
            break;
        case 9:
            token.display_queue();
            break;
        case 10:
            return 0;
            break;
        case 11:
            cout<<"\n enter queue no: ";
            cin>>n;
            cout<<"\n token updated \n";
            token.updateat(rand()%50,n);
            break;
        default:
            cout<<"\n\t Invalid Input ";

    }
}

return 0;
}