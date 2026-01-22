#include <iostream>
using namespace std;

class Student{
public:
    string name;
    int roll;
    Student(string n,int r){
        name=n;
        roll=r;
    }
};

class StudentHash{
private:
    static const int TABLE_SIZE = 15;
    Student* htable[TABLE_SIZE];   

public:

    StudentHash(){
        for (int i = 0; i<TABLE_SIZE; i++)
            htable[i] = nullptr; 
    }

    void InsertRecord(int roll,string name){
        int hash = roll % TABLE_SIZE;

        for (int i = 0; i < TABLE_SIZE; i++) {
            int index = (hash + i * i) % TABLE_SIZE;

            if (htable[index] == nullptr){
                htable[index] = new Student(name,roll);
                return;
            }
        }

        cout << "\n Table full";
    }

    void SearchRecord(int r){
        int hash = r % TABLE_SIZE;

        for (int i = 0; i < TABLE_SIZE; i++){
            int index = (hash + i * i) % TABLE_SIZE;

            if (htable[index]->roll == r){
                cout << "\n\t Name: "<< htable[index]->name << " (found)" << endl;
                return;
            }
        }

        cout <<"\n record not found" << endl;
    }
};

int main() {

    cout<<"\n\t MASHAALKHAN (24P-3112)";

    StudentHash map;

    map.InsertRecord(10,"bilal");
    map.InsertRecord(3112,"mashaal");
    map.InsertRecord(16,"muiz");
    map.InsertRecord(32,"ali");
    map.InsertRecord(15,"mak");

    map.SearchRecord(3112);

    return 0;
}

