#include <iostream>
using namespace std;

class Node {
public:
    int data;       
    Node *next; 

    Node(int data){
        this->data = data;
        next = NULL;
    }
};

class LL{
public:
	
	Node* head;
	int length;
	bool found;

	
	LL(){
		head=NULL;
		length=0;
		found=false;
	}
	
	
	void nontail_search(Node* n,int val){
		
		if (!n){
			found=false;
			return;	
		} 
		  
		nontail_search(n->next,val);
		
		if(n->data == val){
			cout<<"\n\t Value found: "<<val;
			found=true;
			return;
		}
		else if(n->next == NULL){
			cout<<"\n\t Value not found";
		}
		
		
		
	}
	
	void push_back(int c){
		if(head==NULL){
			head = new Node(c);
			return;
		}
		Node* nn = new Node(c);
		nn->next = head;
		head = nn;
	}

};

int main(){
	cout<<"MASHAAL KHAN (24P-3112)";
	LL l;
	
	l.push_back(1);
	l.push_back(2);
	l.push_back(3);
	l.push_back(10);
	l.push_back(15);
	l.push_back(16); 
	
	l.nontail_search(l.head,30);
	l.nontail_search(l.head,3);
	

}
