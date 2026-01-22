#include <iostream>
using namespace std;

class HashNode {
public:
    string value;
    string key;        
    HashNode* next;

    HashNode(string val,string k){
        this->value = val;
        this->key=k;
        this->next = NULL;
    }
};


class HashMap {
private:
    HashNode** htable;          
    static const int TABLE_SIZE = 100;

public:
    
    HashMap() {
        htable = new HashNode*[TABLE_SIZE];
        for (int i = 0; i < TABLE_SIZE; i++)
            htable[i] = NULL;
    }

    int hash(string key){
        int sum=0;
		for(int i=0;key[i]!='\0';i++){
			sum += (int)key[i];
		}
		
		int hash = sum % TABLE_SIZE;
        return hash;
    }

    void Add_Record(string key, string info){
        
		int hashkey = hash(key);
        HashNode* newNode = new HashNode(info,key);

        if (htable[hashkey] == NULL) {
            htable[hashkey] = newNode;
        } else {
            HashNode* temp = htable[hashkey];
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

   
   void remove(string key,string info){
        int hashkey = hash(key);
        HashNode* entry = htable[hashkey];
        HashNode* prev = NULL;

        while (entry != NULL) {
           if (entry->value == info){ 
               if (prev == NULL) { 
                   htable[hashkey] = entry->next;
               } else {
                   prev->next = entry->next;
               }
               cout << " Key " << key << " deleted successfully!" << endl;
               delete entry;
               return;
           }
           prev = entry;
           entry = entry->next;
        }

       cout << "Key " << info << " not found!" << endl;
   }

   void Word_Search(string key){
        int sum=0;
        for(int i=0;key[i]!='\0';i++){
			sum += (int)key[i];
		}
       
        int hash = (int)sum % TABLE_SIZE; 
        HashNode* entry = htable[hash];

        while (entry != NULL) {
           if (entry->key == key){ 
               cout << "\n\n search key " << key <<": "<<entry->value<<" Found! " << endl;
               return;
           }
           entry = entry->next;
        }

       cout << "Key " << key << " not found!" << endl;
   }

    void Print_Dictionary(){
        for (int i = 0; i < TABLE_SIZE; i++) {
            HashNode* entry = htable[i];
            while (entry != NULL) {
                cout << "\n Bucket " << i << ": ";
                cout  << " -> "<< "("<<entry->key<<", "<<entry->value<<")";
                entry = entry->next;
            }
        }
    }
};

int main() {
	
	cout<<"\n\t MASHAALKHAN (24P-3112)";
	
    HashMap map;

    map.Add_Record("AB","FAST-NU");
    map.Add_Record("CD","CS");
    map.Add_Record("EF","DATA");

    map.Word_Search("AB");


    cout<<"\n";
    map.remove("EF","DATA");
    
    map.Print_Dictionary();
    

   

    return 0;
}
