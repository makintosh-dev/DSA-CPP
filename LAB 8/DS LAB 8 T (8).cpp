#include <iostream>
using namespace std;

class treenode{
public:
    char data;       
    treenode *left;
    treenode *right; 

    treenode(char data) {
        this->data = data;
        left=right=NULL;
    }
};

class Tree{             
public:

    void Preorder(treenode *root){      /* DRY RUN EXPLAINATION (check point wise)*/

        if(!root){return;}                  /* root goes NULL so we return to parent func call*/

        cout<<root->data;                    /* 1. first displays parent or root */

        Preorder(root->left);                /* 2. goes left until left not null */
        Preorder(root->right);              /* 3. goes right until right is null*/
    }
                            /*   stack(root calls):       A pushed - B pushed - D pushed - D poped - E pushed - G pushed - G poped - H pushed - H poped - B poped - C pushed - F pushed - F poped - C pushed - A poped        */
};

int main(){
    cout<<"MASHAAL KHAN (24P-3112)";
}

