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
	
    void inorder(treenode* root,int& counter,int target,int& value){
    if (root == NULL) return;

    inorder(root->left,counter,target,value);

        counter++;
        if (counter==target){
            value=root->data;
            return;
        }

        inorder(root->right,counter,target,value);
    }   
	
	int counter(treenode* root){
        
		if(root==NULL){return 0;}
			
		int count=1;
		count+= counter(root->left);
		count+= counter(root->right);

        return count;
	}

    float median(treenode* root){
        int n = counter(root);

        int c = 0;
        int val1 = 0, val2 = 0;

        if(n%2==0){

            int mid1 = n/2;
            int mid2 = mid1+1;

            inorder(root,c,mid1,val1);
            c=0;
            inorder(root,c,mid2,val2);

            return (val1+val2)/2.0;
        }
        else{
            int mid = (n+1)/2;
            inorder(root,c,mid,val1);
            return val1;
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
    
    float m = bst.median(bst.root);
    cout<<"\n\t MEDIAN: "<<m;

return 0;
}