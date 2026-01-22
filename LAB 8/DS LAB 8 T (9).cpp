#include <iostream>
using namespace std;

class treenode{
public:
    int data;       
    treenode *left;
    treenode *right; 

    treenode(int data) {
        this->data = data;
        left=right=NULL;
    }
};

class Tree{             
public:

    void Postorder(treenode *root){      /* DRY RUN EXPLAINATION (check point wise)*/

        if(!root){return;}                  /* root goes NULL so we return to parent func call*/

        Postorder(root->left);              /* 1. first funcs are called till null of left */
        Postorder(root->right);             /* 2. second checks right first too before performing any action */

        cout<<root->data;                    /* 3. left leaf node is displayed first then right then parent node*/

                   
    }
                            /*   stack(root calls):       30 pushed - 20 pushed - 9 pushed - 9 poped - 29 pushed - 29 poped - 20 poped - 90 pushed - 50 pushed - 50 poped - 120 pushed - 100 pushed - 100 poped - 120 poped - 90 pushed - 30 poped  */
};

int main(){
    cout<<"MASHAAL KHAN (24P-3112)";
}

