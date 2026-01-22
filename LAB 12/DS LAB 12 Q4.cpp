#include <iostream>
using namespace std;

class HashNode{
public:
    int sum;
    int a, b;
    HashNode* next;

    HashNode(int s, int x, int y){
        sum = s;
        a = x;
        b = y;
        next = NULL;
    }
};

class HashMap{
private:

    static const int TABLE_SIZE = 10; 
    HashNode** htable;

public:

    HashMap(){
        htable = new HashNode*[TABLE_SIZE];
        for (int i=0; i<TABLE_SIZE; i++)
            htable[i] = NULL;
    }

    int hash(int key){
        return key % TABLE_SIZE;
    }

    void insert(int sum, int x, int y){
        int index = hash(sum);

        HashNode* newNode = new HashNode(sum, x, y);
        newNode->next = htable[index];
        htable[index] = newNode;
    }
    

    bool search_print(int sum, int x, int y){
        int hashkey = hash(sum);
        HashNode* temp = htable[hashkey];

        while(temp != NULL){
            if (temp->sum == sum){
                if (x != temp->a && x != temp->b && y != temp->a && y != temp->b){
                    cout << "\n\t (" << x << "," << y << ") and ("<< temp->a << "," << temp->b << ")";
                    return true;
                }
            }
            temp = temp->next;
        }
        return false;
    }

   
};

void findPairs(int arr[], int n){
    HashMap map;

    for (int i = 0; i<n; i++){
        for (int j = i + 1; j < n; j++){

            int a= arr[i];
            int b= arr[j];
            int sum = a+b;

           // cout<<"\n "<<sum; here for the testing 

            if (map.search_print(sum, a, b))
                return;

            map.insert(sum, a, b);
        }
    }
    cout<<"\n\t No pairs found";
}

int main() {

    cout<<"\n\t MASHAALKHAN (24P-3112)";

    int arr[7]= {3,4,7,1,2,9,8};
    findPairs(arr, 7);

    int arr2[6]= {3,4,7,1,12,9};
    findPairs(arr, 6);

    int arr3[7]= {65,30,7,90,1,9,8};
    findPairs(arr3, 7);

    return 0;
}
