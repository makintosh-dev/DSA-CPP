#include <iostream>
using namespace std;

class Node {
public:
    int data;       
    Node *next; 

    Node(int data) {
        this->data = data;
        next = NULL;
    }
};

class LL{
public:
	
	Node* head;
	int length;
	
	LL(){
		head=NULL;
		length=0;
	}
	
	
	void tail_length(Node* n){
		if (!n)return;  

		length++;   
		tail_length(n->next);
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
	l.push_back(4); 
	l.tail_length(l.head);
	
	cout<<"length: "<<l.length;
}




