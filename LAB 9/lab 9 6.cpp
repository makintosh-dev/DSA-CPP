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

	int findrights(treenode* root){
		if(root->left == NULL && root->right==NULL){
			return root->data;
		}
		
		return findrights(root->left);
	}

	treenode* deletenode(treenode* root,int key){
		if(root == NULL){return NULL;}

    if(key > root->data){
        root->right = deletenode(root->right, key);
    }
    else if(key < root->data){
        root->left = deletenode(root->left, key);
    }
    else{
        
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        
		//one right
        else if(root->left == NULL){
            treenode* temp = root->right;
            delete root;
            return temp;
        }

        //one left
        else if(root->right == NULL){
            treenode* temp = root->left;
            delete root;
            return temp;
        }
		
        //two children
        else {
            int rights = findrights(root->right);
            root->data = rights;
            root->right = deletenode(root->right, rights);
        }
    }
    	return root;
	}
	
    void inorder(treenode* root,int& count,int lower,int upper){
        if (root == NULL) return;

        inorder(root->left,count,lower,upper);

        if(root->data>=lower && root->data<=upper){
            count++;
            return;
        }

        inorder(root->right,count,lower,upper);
    }   
	
	
};

int main(){

	cout<<"\n\t MASHAAL KHAN (24P-3112)";

	BST bst;
    
    int arr[10]={27, 5, 41, 13, 8, 32, 49, 2, 36, 21};    // random values taken for testing

    for(int i = 0; i<10; i++){
        bst.root = bst.insert(bst.root, arr[i]);
    }
  
    int a = 5;
    int b = 45;
    int counts = 0;

    bst.inorder(bst.root,counts,a,b);

    cout<<"\n\t The numbers of elements between a("<<a<<") and b("<<b<<") = "<<counts;


return 0;
}


