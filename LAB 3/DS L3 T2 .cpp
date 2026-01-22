#include <iostream>
using namespace std;

class AL{
	int* product;
	int max;
	int added;
public:
	
	AL(int n){
		product = new int[n];
		max = n;
		added =0;
	}
	
	~AL(){
		delete[] product;
	}
	
	bool isfull(){
		return (max==added);
	}
	
	void insert(int id){
	if(!isfull()){
		*(product+added) = id;
		added++;
    }
	else{
		cout<<"\n\t cart filled";
	}
	}
	
	void insert(int n, int index){
		if(!isfull()){
			for(int i=added;i>index;i--){
				*(product + i) = *(product+i-1);				
			}
		*(product+index) = n;
		added++;
		}
	else{
		cout<<"\n\t cart filled";
	}
	}
	
	void remove(int id){
		int i=0;	
		for(i = 0;i<added;i++){
				if(*(product+i) == id)
				break;
		}
		if(i==0 || i==added){
			cout<<"\n\t id not found";
		}
		else{
			for(i;i<added-1;i++){
				*(product+i) = *(product+i+1);
			}
			added--;
		}
	}
	
	void sort(){
		cout<<"\n\t initial: \n";
		display();
		for(int i=0;i<added;i++){
			for(int j=i;j<added;j++){
				if(*(product+i)>*(product+j)){
					swap(*(product+i),*(product+j));
				}
			}
		}
		cout<<"\n\t sorted: \n";
		display();
	}
	
	void reverse(){
		cout<<"\n\t initial: \n";
		display();
		for(int i=0;i<added/2;i++){
			swap(*(product+i),*(product+added-1-i));
		}
		cout<<"\n\t sorted: \n";
		display();

	}
	
	void display(){
		cout<<"\n Products: ";
		for(int i=0;i<added;i++){
			cout<<" "<<*(product+i);
		}
	}
	
};

int main(){

	cout<<"\n\t MASHAAL KHAN (24P-3112)";
	
	AL prod(50);
	
while(1){
	int n=0;
	
	cout<<"\n1. add a product \n2. insert at position \n3. remove a product \n4. sort \n5. reverse \n6.display \n7. end";
	cout<<"\n\t : ";
	cin>>n;
	
	switch(n){
		case 1:
			cout<<"\n\t prod id: ";
			cin>>n;
			prod.insert(n);
			break;
		case 2:
			int index;
			cout<<"\n\t prod id: ";
			cin>>n;
			cout<<"\n\t prod index: ";
			cin>>index;
			prod.insert(n,index);
			break;
		case 3:
			cout<<"\n\t enter product id: ";
			cin>>n;
			prod.remove(n);
			break;
		case 4:
			prod.sort();
			break;
		case 5:
			prod.reverse();
			break;
		case 6:
			prod.display();
			break;
		case 7:
			return 0;
	}
}
	
return 0;
}
