#include <iostream>
#include <algorithm> // for std::max
#include <vector>
using namespace std;

class Node {
public:
    int key;
    Node* left;
    Node* right;
    int height;

    Node(int k) : key(k), left(NULL), right(NULL), height(1) {}
};


// Helper functions

// Height of a node (0 if NULL)
int getHeight(Node* node) {
    return node ? node->height : 0;
}

// Balance factor = height(left) - height(right)
int getBalance(Node* node) {
    return node ? getHeight(node->left) - getHeight(node->right) : 0;
}

// Update height from children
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
        
        

    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node; 

    
    updateHeight(node);

    
    int balance = getBalance(node);

    
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);  
        return rightRotate(node);             
    }

   
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right); 
        return leftRotate(node);               
    }

    return node; 
}

void InOrder(Node* root,vector<int>& arr){
    if (root){
        InOrder(root->left,arr);
        arr.push_back(root->key);
        InOrder(root->right,arr);
    }
}





int main() {
    cout<<"\n\t MASHAAL KHAN (24P-3112) \n";
    
    vector<int> arr;  
    
    Node* root= NULL;

    root = insert(root,50);
    root = insert(root,30);
    root = insert(root,70);
    root = insert(root,20);
    root = insert(root,40);
    root = insert(root,60);
    root = insert(root,80);
    root = insert(root,10);
    root = insert(root,5);
    root = insert(root,15);
    root = insert(root,3);
    root = insert(root,7);

    InOrder(root,arr);

    int k_large;
    cin>>k_large;
    int k_small;
    cin>>k_small;

    if(k_large>arr.size() || k_large<0 || k_small>arr.size() || k_small<0){
        cout<<"\n\t INVALID ";
    }
    else{
        cout<<"\n\t Kth largest element: "<<arr[k_large];
         cout<<"\n\t Kth smallest element: "<<arr[k_small];
    }


    return 0;
}

