#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int roll_no;
    Node* left;
    Node* right;
    int height;

    Node(int k) : roll_no(k), left(NULL), right(NULL), height(1) {}
};


int getHeight(Node* node) {
    return node ? node->height : 0;
}

int getBalance(Node* node) {
    return node ? getHeight(node->left) - getHeight(node->right) : 0;
}

void updateHeight(Node* node) {
    if (node)
        node->height = 1 + std::max(getHeight(node->left), getHeight(node->right));
}


Node* rightRotate(Node* y) {
    Node* x = y->left;      
    Node* T2 = x->right;   

    x->right = y;           
    y->left = T2;           

    updateHeight(y);
    updateHeight(x);

    return x; 
}

Node* leftRotate(Node* x) {
    Node* y = x->right;     
    Node* T2 = y->left;     

    y->left = x;            
    x->right = T2;          

    updateHeight(x);
    updateHeight(y);

    return y; 
}


// Insertion 

Node* insert(Node* node, int key) {
    
    if (!node)
        return new Node(key); 
        
        

    if (key < node->roll_no)
        node->left = insert(node->left, key);
    else if (key > node->roll_no)
        node->right = insert(node->right, key);
    else
        return node; 

    
    updateHeight(node);

    
    int balance = getBalance(node);

    
    if (balance > 1 && key < node->left->roll_no)
        return rightRotate(node);

    
    if (balance < -1 && key > node->right->roll_no)
        return leftRotate(node);

    
    if (balance > 1 && key > node->left->roll_no) {
        node->left = leftRotate(node->left);  
        return rightRotate(node);             
    }

   
    if (balance < -1 && key < node->right->roll_no) {
        node->right = rightRotate(node->right); 
        return leftRotate(node);               
    }

    return node; 
}


// Deletion

Node* minValueNode(Node* node) {
    Node* current = node;
    while (current->left)
        current = current->left;
    return current;
}

Node* deleteNode(Node* root, int key) {
    
    if (!root)
        return root;

    if (key < root->roll_no)
        root->left = deleteNode(root->left, key);
    else if (key > root->roll_no)
        root->right = deleteNode(root->right, key);
    else {
       
        if (!root->left || !root->right) {
            Node* temp = root->left ? root->left : root->right;

            if (!temp) {       
                temp = root;
                root = NULL;
            } else {           
                *root = *temp; 
            }
            delete temp;
        } else {
            Node* temp = minValueNode(root->right);
            root->roll_no = temp->roll_no;
            root->right = deleteNode(root->right, temp->roll_no);
        }
    }

    if (!root)
        return root;

    updateHeight(root);

    
    int balance = getBalance(root);

    
    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    
    if (balance > 1 && getBalance(root->left) < 0) {
        root->left = leftRotate(root->left);   
        return rightRotate(root);              
    }

    
    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    
    if (balance < -1 && getBalance(root->right) > 0) {
        root->right = rightRotate(root->right); 
        return leftRotate(root);                
    }

    return root; 
}


int main() {

    cout<<"\n\t MASHAAL KHAN (24P-3112) \n";
    
    Node* root = NULL;
    
    int roll_no=15;

    root = insert(root,10);
    root = insert(root,20);
    root = insert(root,30);
    root = insert(root,40);
    root = insert(root,50);

    root = insert(root,roll_no);

/*

initial tree:   assuming the tree was inorder

                                    40
                                /       \
                            20           50
                         /     \            
                    10            30
                       .
                        15

    here the balance of 40 is disturbed and are gonna perform RR on it

tree:
                                   20
                                /         \
                            10               40
                               \            /   \
                               15          30   50

              


*/

    return 0;
}

