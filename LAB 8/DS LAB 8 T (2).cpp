#include <iostream>
using namespace std;


class Node {
public:
    char data;       
    Node *next; 

    Node(char data) {
        this->data = data;
        next = NULL;
    }
};

class LL{
public:
	
	Node* head;
	
	void rev_display(Node *head) {
    	if(!head){return;}
		rev_display(head->next);
    	cout << head->data << " ";
	}
	
	void push_back(char c){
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
	l.push_back('d');
	l.push_back('c');
	l.push_back('b');
	l.push_back('a'); // a b c d
	l.rev_display(l.head);
}


