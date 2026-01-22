#include <iostream>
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

class Singly{
public:
    node* head;
    node* tail;

    /*
        while this code was done with a head and tail ill use 
        current to navigate in the next 2 management systems with no tail
        this would remove the initializing of temp and current everytime time we need to traverse through the 
        list and and we dont actually need tail as the next of curr and tail would be null anyways so the loop would have the same functionality :)
    */

    Singly(){
        head=tail=NULL;
    }

    ~Singly(){
        node* temp = head;
        while(head != NULL){
            cout<<"\n\t distruct ";
            temp = temp->next;
            delete head;
            head = temp; 
        }
        head=tail=NULL;
    }

    void append(int val){
        node* nn = new node(val);
        if(head==NULL){
        head=tail=nn;
        return;
        }
        node *temp= head;
        while(temp->next != NULL){
        temp = temp->next;
        }
        temp->next = nn;
        tail = nn;
    }

    void prepand(int val){
        if(head==NULL){
        this->append(val);
        return;
        }
        node *nn = new node(val);
        nn->next = head;
        head = nn;
    }

    void insertat(int val , int pos){
        
        if(pos<0){
            cout<<"\n\t invalid position ";
            return;
        }
        else if (head == NULL){
            this->append(val);
            return;
        } 
        else if(pos == 0){
            this ->prepand(val);
            return;
        }

        node* current = head;
        node* prev = current;
        
        for (int i=0; i<pos-1; i++){
        
            if (current==NULL ){
                cout<<"\n\t invalid position (out of bound)";
                return;
            } 
            else{
                prev = current;
                current = current->next;
            }
        }

            node *nn = new node(val);
            prev->next = nn;
            nn->next = current;
       
        if (current ==NULL){
            tail =nn;
        }

        /*
            we stop the loop at pos-1 because
            curr->next = pos and prev = curr which is 
            previous to the current and in between we have to store the new node.
            we create another node and then save the address of the new node in previous's next and
            save the current's add in new nodes next. then we change the tail if the node was added at the end  

        */

    }

    void deleteatfront(){
    
        if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }

        node* temp=head;
        head = head->next;
        delete temp;

        /*we store the head node in a temp node then move the head forward and delete the previous head (temp)*/
    }

    void deleteatend(){

        if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }

        node *temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }

        delete tail;
        temp->next = NULL;
        tail = temp;
    }

    void deleteatposition(int pos){
        
        if (head == NULL){
            cout<<"\n\t the list is empty";
            return;
        }
        else if (pos < 0){  
            cout<<"\n\t invalid position ";
            return;
        }
        else if (pos == 0){
            this->deleteatfront();
            return;
        }
            node* curr = head;
            node* prev = curr;
        for (int i=0; i<pos-1;i++){
            if (curr == NULL){
            cout<<"\n\t invalid position (out of bound)";
            }
            prev=curr;
            curr=curr->next;
        }

        prev->next = curr->next;    
        delete curr;

        /*
            we stop the loop at pos-1 because
            curr->next = pos and prev = curr which is 
            previous to the deleting position so we first remove the 
            current address in prev and save the next of curr then delete curr
            to not break the chain.
        */
    }

    void updateat(int val,int pos){

         if (head == NULL){
            cout<<"\n\t the queue is empty";
            return ;
        }
        else if (pos < 0){  
            cout<<"\n\t invalid position ";
            return;
        }
        else if (pos == 0){
            head->data = val;
            return ;
        }

            node* curr = head;
        for (int i=0; i<pos-1;i++){
            if (curr == NULL){
            cout<<"\n\t invalid position (out of bound)";
            }
            curr=curr->next;
        }

        curr->data = val;

    }

    void reverse(){

        if (head == NULL){
            cout<<"\n\t the list is empty";
            return ;
        }

            node* curr = head->next;
            node* temp;
            head->next = NULL;
        while(temp != NULL){
            temp = curr->next;
            curr->next = head;
            head = curr; 
            curr = temp;
            
        }
    /*
        Here the current is in next of head and 
        temp is here to store the next of current temperarily
        so that we can go to the next even after changing the 
        address to the head (here head is acting as the previous)
        and in the end we have successfully navigated head to the previosuly last 
        node 
    */
    }
    
    void dp(){

        node* curr=head;
        while (curr != NULL){
            cout<<"->"<<curr->data;
            curr = curr->next;
        }
        cout<<endl;
    }

};

int main(){

    cout<<"\n\t MASHAAL KHAN (24P-3112) \n ";

    Singly l;

    l.append(1);
    l.append(2);
    l.append(3);
    l.append(4);
    
    cout<<"\n Insert at position: (2) \n";
    l.dp();
    l.insertat(10,2);
    l.dp();
    
    cout<<"\n delete at front and end:  \n";
    l.deleteatfront();
    l.dp();
    l.deleteatend();
    l.dp();
    l.append(12);
    l.append(14);
    
    cout<<"\n Delete at position: (3) \n";
    l.dp();
    l.deleteatposition(3);
    l.dp();

    cout<<"\n update at positon: (2) \n";
    l.dp();
    l.updateat(13,2);
    l.dp();

    cout<<"\n reversed array: \n";
    l.dp();
    l.reverse();
    l.dp();

return 0;
}