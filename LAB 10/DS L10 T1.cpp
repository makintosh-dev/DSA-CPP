#include <iostream>
using namespace std;

class Node {
public:
    int key;
    Node* left;
    Node* right;
    int height;

    Node(int k){
        key=k;
        left=NULL;
        right=NULL;
        height=1;
    }
};

Node* insert(Node* node, int key);
    
   
void BST_to_AVL(Node* root,Node* AVL_root) {
    if (root){
        AVL_root = insert(AVL_root,root->key);  // 10 , 6 are no problem after this 
        BST_to_AVL(root->left,AVL_root);        // when 4 comes in 6 becomes root and 10 at right and on left 4
        BST_to_AVL(root->right,AVL_root);       // then comes 8 and is appended at the left of 10 with no balance factor being out of bound
    }
}


int main(){
    
    cout<<"\n\t MASHAAL KHAN (24P-3112) \n";

    Node* A=new Node(10);
    A->left=new Node(6);
    A->left->left=new Node(4);
    A->left->right=new Node(8);

    Node* AVL= new Node(A->key);

    BST_to_AVL(A,AVL);

}
