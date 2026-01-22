#include <iostream>
using namespace std;

class AL{
    int* students;
    int max_size;
    int enrolled;
public:
    
    AL(int n){
        students = new int[n];
        max_size = n;
        enrolled = 0;
    }
    ~AL(){
        delete[] students;
    }

    void createlist(int n){
        delete[] students;
        students = new int[n];
        max_size = n;
        enrolled = 0;
    }

    AL& copy(AL &old){
        delete[] students;
        max_size = old.max_size;
        enrolled = old.enrolled;
        students = new int[max_size];
        for(int i=0;i<enrolled;i++){
            *(students+i) = *(old.students+i);
        }

    return *this;
    }

    void clear(){
        enrolled = 0;
        delete[] students;
        max_size=0;
    }

    void insert(){
        cout<<"\n\t enter id: ";
        int id;
        cin>>id;
        *(students+enrolled) = id;
        enrolled++;
    }
    void insert(int id,int pos){
        if(pos<0 || pos>enrolled){
            cout<<"\n\t invalid position";
        }
        else{
            for(int i=enrolled;i>pos;i--){
                *(students+i)=*(students+i-1);
            }
            *(students+pos) = id;
            enrolled++;
        }
    }

    void remove(int pos){
        if(pos<0 || pos>enrolled || isempty()){
            cout<<"\n\t invalid position or ";
        }
        else{
            for(int i=pos;i<enrolled-1;i++){
                *(students+i) = *(students+i+1);
            }
            enrolled--;
        }
    }
    int get(int pos){
        if(pos<0 || pos>enrolled || isempty()){
            cout<<"\n\t invalid position or ";
        }
        else{
            cout<<"\n\t ID: "<<*(students+pos);
            return *(students+pos);
        }
    return 0;
    }
    void update(int n, int pos){
        if(pos<0 || pos>enrolled || isempty()){
            cout<<"\n\t invalid position or ";
        }
        else{
            *(students+pos) = n;
        }
    }
    int find(int n){
        if(!isempty()){
        for(int i=0;i<enrolled;i++){
            if(*(students+i)==n){
                cout<<"\n\t found at index: "<<i;
                return i;
            }
        }}
    cout<<"\n\t not found ";
    return 0;
    }

    int length(){
        return enrolled;
    }
    void printlist(){
        if(!isempty()){
            cout<<"\n\t list: ";
        for(int i=0;i<enrolled;i++){
                cout<<" "<<*(students+i);
        }}
    }
   
    void reverselist(){
        if(!isempty()){
        for(int i=0;i<enrolled/2;i++){
            swap(*(students+i),*(students+enrolled-1-i));
        }
        cout<<"\n\t Reversed list: ";
        printlist();
        }
    }
    void sort(){
        if(!isempty()){
            for(int i=0;i<enrolled;i++){
                for(int j=i+1;j<enrolled;j++){
                    if(*(students+i)>*(students+j)){
                        swap(*(students+i),*(students+j));
                    }
                }
            }
        cout<<"\n\t sorted list: ";
        printlist();
        }

    }
    
    bool isfull(){
        if(enrolled==max_size){
            cout<<"\n\t the list is full";
            return true;
        }
        return false;
    }
    bool isempty(){
        if(enrolled==0){
            cout<<"\n\t no list created or the list is empty";
            return true;
        }
    return false;
    }


};

int main(){
	
	cout<<"\n\t MASHAAL KHAN (24P-3112)";
	
	AL students(0);
    AL backup(0);

    int n,index;	
while(1){
	n=0;
    index =0;
	
	cout<<"\n1. create list \n2. copy \n3. clear \n4. insert \n5. insert a specific point \n6.remove \n7. get index \n8. update \n9. find";
    cout<<" \n.10. length \n11. print list \n12. reverse list \n13. sort the list \n14.end";
	cout<<"\n\t option : ";
	cin>>n;
	
	switch(n){
		case 1:
			cout<<"\n\t list size: ";
			cin>>n;
			students.createlist(n);
			break;
		case 2:
			cout<<"\n\t copying... ";
			backup.copy(students);
			break;
		case 3:
			cout<<"\n\t clearing...";
			students.clear();
			break;
		case 4:
            students.insert();
			break;
		case 5:
            cout<<"\n\t enter index: ";
            cin>>index;
            cout<<"\n\t enter id: ";
            cin>>n;
            students.insert(n,index);
			break;
		case 6:
            cout<<"\n\t enter index: ";
            cin>>n;
			students.remove(n);
			break;
		case 7:
            cout<<"\n\t enter id: ";
            cin>>n;
			students.get(n);
			break;
        case 8:
            cout<<"\n\t enter index: ";
            cin>>index;
            cout<<"\n\t enter new id: ";
            cin>>n;
            students.update(n,index);
			break;
        case 9:
            cout<<"\n\t enter id: ";
            cin>>n;
            students.find(n);
			break;
        case 10:
            cout<<"\n\t LIST LENGTH: "<<students.length();
            break;
        case 11:
            students.printlist();
            break;
        case 12:
            students.reverselist();
            break;
        case 13:
            students.sort();  
            break;  
        case 14:
            cout<<"\n\t backed up list : \n";
            backup.printlist();
			return 0;
	}
}

	
return 0;
}
