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
	
	bool search(treenode* root,int key){
			if(root==NULL){return false;}
			
		if(root->data==key){
			return true;
		}
		else if(key>root->data){
			return search(root->right,key);
		}
		else if(key<root->data){
			return search(root->left,key);
		}
		return false;
	}
	
	void print(treenode* root){
		if(root==NULL){return;}
			
		
		print(root->left);
		
			cout<<"-> "<<root->data;
		
		
		print(root->right);
	}
	
	void insert_search(int val){
		if(search(root,val)){
			print(root);
		}
		else{
            cout<<"\n\t Updated: \n\t";
			root=insert(root,val);
			print(root);
		}
	}
	
};

int main(){

	cout<<"\n\t MASHAAL KHAN (24P-3112)";

    BST bst;
    
    int arr[10]={7, 14, 2, 18, 3, 10, 1, 20, 6, 12};    // random values taken for testing

    for(int i = 0; i<10; i++){
        bst.root = bst.insert(bst.root, arr[i]);
    }

    cout<<"\n\tOriginal Tree: \n\t";
    bst.print(bst.root);
    bst.insert_search(15);

return 0;
}


