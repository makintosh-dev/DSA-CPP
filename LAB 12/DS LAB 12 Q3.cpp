#include <iostream>
#include <list>
using namespace std;

list<int> myList;

class HashMap{
private:

    list<int>* htable;          
    static const int TABLE_SIZE = 7;

public:
    
    HashMap(){
        htable = new list<int>[TABLE_SIZE];
    }

    int hash(int key){
		
		int hash = key % TABLE_SIZE;
        return hash;
    }

    void insert(int key){
        
        int hashkey=hash(key);
        htable[hashkey].push_back(key);

    }
    
    void remove(int key){

        int hashkey=hash(key); 
        htable[hashkey].remove(key);
    }

    void display(){
        for (int i = 0; i < TABLE_SIZE; i++) {
            list<int> table = htable[i];
            cout<<"\n "<<i<<": ";
            for (auto it = table.begin(); it != table.end(); ++it){
            cout << *it << " ";
            }
        }
        
    }
};

int main() {
	
	cout<<"\n\t MASHAALKHAN (24P-3112)";
	
    HashMap map;
    cout << "\n Inserting elements:\n";
    map.insert(3);
    map.insert(10);
    map.insert(17);
    map.insert(24);
    map.insert(7);

    map.display();

    map.remove(10);
    cout << "\nAfter Deletion:\n";
    map.display();
    
    return 0;
}
