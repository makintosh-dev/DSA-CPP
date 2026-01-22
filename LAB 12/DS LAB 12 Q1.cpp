#include <iostream>
using namespace std;

class HashNode {
public:
    string value;   
    string key;     
    HashNode* next;

    HashNode(string key,string info){
        this->value = info;
        this->key = key;
        this->next = NULL;
    }
};


class HashMap{
private:

    HashNode** htable;          
    static const int TABLE_SIZE = 7;

public:
    
    HashMap(){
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

    void insert(string key, string info){
        
        int hashkey=hash(key);

        HashNode* newNode = new HashNode(key,info);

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

        int hashkey=hash(key); 
        HashNode* entry = htable[hashkey];
        HashNode* prev = NULL;

        while (entry != NULL) {
            if (entry->value == info){ 
                if (prev == NULL) { 
                    htable[hashkey] = entry->next;
                } else {
                    prev->next = entry->next;
                }
                cout << "Value " << info << " deleted successfully!" << endl;
                delete entry;
                return;
            }
            prev = entry;
            entry = entry->next;
        }

        cout << "Value " << info << " not found!" << endl;
    }

    void display() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << "Bucket " << i << ": ";
            HashNode* entry = htable[i];
            while (entry != NULL) {
                cout << entry->value << " -> ";
                entry = entry->next;
            }
            cout << "nullptr" << endl;
        }
    }
};

int main() {
	
	cout<<"\n\t MASHAALKHAN (24P-3112)";
	
    HashMap map;

    map.insert("A","aaaaa");
   	map.insert("B","bbbbb");
	map.insert("C","ccccc");
	map.insert("A","zzzzz");

    cout << "Hash Table Contents:\n";
    map.display();
    
    cout<<"\n\n";
    map.remove("A","zzzzz");
    cout << "\nHash Table Contents Deletion:\n";
    map.display();
    

   

    return 0;
}
