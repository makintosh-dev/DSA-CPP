#include <iostream>
#include <cstdlib>
using namespace std;

	void guess_num(int n){
        int guess;
        cout<<"\n\t enter guess: ";
        cin>>guess;

        if(guess>100 || guess<1){
            
            cout<<"\n\t INVALID NUMBER. ";
            guess_num(n);
        }
        else if(guess>n){

            cout<<"\n\t The guessed num is greater then the original value. ";
            guess_num(n);
        }
        else if(guess<n){
            
            cout<<"\n\t The guessed num is smaller then the original value. ";
            guess_num(n);
        }
        else{
            
            cout<<"\n\t CORRECT VALUE GUESSED :)";
            return;
        }
    	
	}
	

int main(){
    cout<<"MASHAAL KHAN (24P-3112)";
	int num=rand()%100+1;       //random val 0-99 +1 fix

    guess_num(num);
}


