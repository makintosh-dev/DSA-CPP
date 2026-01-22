#include <iostream>
using namespace std;

class AL{
	int* seats;
	int max;
	int filled;

public:

	AL(int size){
		seats = new int[size];
		max = size;
		filled=0;
	}
	
	bool IsFull(){
		return (filled==max);
	}
	
	void insert(int num){
		if(!IsFull()){
			*(seats+filled) = num;
			filled++;
		}
		else{
			cout<<"\n\t all the seats are filled please wait";
		}
	}
	
	void remove(){
		for(int i=0;i<filled-1;i++){
			*(seats+i) = *(seats+i+1);
		}
		filled--;
	}
	
	void call(){
		if(filled==0){
			cout<<"\n\t There are no patients in queue";
		}else{
			remove();
		}
	}
	
	bool check(int num){
		for(int i=0;i<filled;i++){
			if(num==*(seats+i)){
				cout<<"Available";
				return true;
			}
		}
	return false;
	}
	
	void display(){
		cout<<"\n seats: ";
		for(int i=0;i<filled;i++){
			cout<<" "<<*(seats+i);
		}
	}
	
	~AL(){
		delete[] seats;
	}
		
};

int main(){

    cout<<"\n\t MASHAAL KHAN (24P-3112)";
	
	AL seats(6);
	int n;
while(1){
	int n=0;
	
	cout<<"\n1. add patient \n2. remove \n3. call patient \n4. check \n5. display \n6.end code";
	cout<<"\n\t : ";
	cin>>n;
	
	switch(n){
		case 1:
			cout<<"\n\t assign number: ";
			cin>>n;
			seats.insert(n);
			break;
		case 2:
			seats.remove();
			break;
		case 3:
			seats.call();
			break;
		case 4:
			cout<<"\n\t check patient: ";
			cin>>n;
			seats.check(n);
			break;
		case 5:
			seats.display();
			break;
		case 6:
			return 0;
	}		
}

return 0;
}
