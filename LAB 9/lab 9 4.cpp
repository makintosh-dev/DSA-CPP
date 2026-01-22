#include <iostream>
using namespace std;

class treenode{
public:
	treenode* left, *right;
	int ID;
	int quan;
	treenode(int id,int q){
		ID=id;
        quan=q;
		left=right=NULL;
	}
	
};

class BST{
public:
	
	treenode* root;
	
	BST(){root=NULL;}
	
	treenode* insert(treenode* root,int id,int q){
		
		//insert the new node
		if(root==NULL){
			treenode* tn= new treenode(id,q);
			return tn;
		}
		
		//cases 
		if(id>root->ID){
			root->right= insert(root->right,id,q);
		}
		else{
			root->left= insert(root->left,id,q);
		}
        return root;
	}

    void update_quan(treenode* root, int id, int new_q){
        
        if(root==NULL){
            return;
        }

            if(root->ID == id){
                root->quan=new_q;
                cout<<"\n\t Updated quantity of id: "<<id;
            }
        
        update_quan(root->left,id,new_q);
        update_quan(root->right,id,new_q);

    }

	
    bool search(treenode* root,int id){
			if(root==NULL){return false;}
			
		if(root->ID==id){
			return true;
		}
		else if(id>root->ID){
			return search(root->right,id);
		}
		else if(id<root->ID){
			return search(root->left,id);
		}
		return false;
	} 

    void high_quan_prod(treenode* root,int& id,int& max_q){
        if(root==NULL)return;

        if(root->quan > max_q){
            id=root->ID;
            max_q= root->quan;
        }

        high_quan_prod(root->left,id,max_q);
        high_quan_prod(root->right,id,max_q);
    }
	
	
};

int main(){

	cout<<"\n\t MASHAAL KHAN (24P-3112)";

	BST bst;
    
    bst.root = bst.insert(bst.root, 101, 50);
    bst.root = bst.insert(bst.root, 105, 87);
    bst.root = bst.insert(bst.root, 103, 35);
    bst.root = bst.insert(bst.root, 108, 44);
    bst.root = bst.insert(bst.root, 102, 60);
    bst.root = bst.insert(bst.root, 107, 68);

    bst.update_quan(bst.root,103,50);
    
    int find_id=103;
    if(bst.search(bst.root,find_id)){
        cout<<"\n\t The id "<<find_id<<" exists. ";
    }
    else{
        cout<<"\n\t The id "<<find_id<<" does not exists. ";
    }

    int max_id=0;
    int max_quan=0;

    bst.high_quan_prod(bst.root,max_id,max_quan);

    cout<<"\n\t The Highest product quantity is ID: "<<max_id<<" with quantity: "<<max_quan;

return 0;
}


