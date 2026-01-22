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

    void Inorder(treenode *root){      /* DRY RUN EXPLAINATION (check point wise)*/

        if(!root){return;}                  /* root goes NULL so we return to parent func call*/

        Inorder(root->left);              /* 1. first funcs are called till left isnt null (till smallest val in the subtree) */

        cout<<root->data;                    /* action is performed on root (that is smaller value then root) */

        Inorder(root->right);             /* 3. goes to right (grater value then root) */
                   
    }
                            /*   stack(root calls):       40 pushed - 30 pushed - 25 pushed - 15 pushed - 15 poped - 28 pushed - 28 poped - 25 poped - 35 pushed - 35 poped - 30 poped
                            50 pushed - 45 pushed - 45 poped - 60 pushed - 55 pushed - 55 poped  - 70 pushed - 70 poped- 60 poped - 50 poped - 40 poped*/
};

int main(){
    cout<<"MASHAAL KHAN (24P-3112)";
}

