#include <iostream>
using namespace std;

class treenode{
public:
	treenode* left, *right;
	int data;
	
	treenode(int d){
		data=d;
		left=right=NULL;
	}
	
};

class BST{
public:
	
	treenode* root;
	
	BST(){root=NULL;}
	
	treenode* insert(treenode* root,int info){
		
		//insert the new node
		if(root==NULL){
			treenode* tn= new treenode(info);
			return tn;
		}
		
		//cases 
		if(info>root->data){
			root->right= insert(root->right,info);
		}
		else{
			root->left= insert(root->left,info);
		}
		return root;
	}

    bool check_bst(treenode* root,int max,int min){         //appeared in a quiz of DS theory class soooooooo easy
        if (root == NULL) return true;

        if(root->data < min || root->data>max){
            return false;
        }

        return check_bst(root->left,min,root->data) &&
        check_bst(root->right,root->data,max);
    }  
	
	
	void print(treenode* root){
		if(root==NULL){return;}
			
		print(root->left);
	
			cout<<"-> "<<root->data;	
		
		print(root->right);
	}
	
};

int main(){

	cout<<"\n\t MASHAAL KHAN (24P-3112)";

	BST bst;
    
    bst.root = new treenode(10);
    bst.root->left = new treenode(5);
    bst.root->right = new treenode(20);
    bst.root->right->left = new treenode(25);
    bst.root->right->right = new treenode(30);

    cout<<"\n\n\t";
    bst.print(bst.root);

    if(bst.check_bst(bst.root,INT_MAX,INT_MIN)){
        cout<<"\n\n\t The given Binary Tree is a BST";
    }
    else{
        cout<<"\n\n\t The given Binary Tree is NOT a BST";
    }

return 0;
}


