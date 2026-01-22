#include <iostream>
using namespace std;

int recursiveArraySum(int* arr[], int sizes[], int dim){
    
    int sum = 0;
    if(dim==0){return 0;}

    for(int i=0;i<sizes[0];i++){
        sum+= arr[0][i];
    }

    sum += recursiveArraySum(arr+1,sizes+1,dim-1);

return sum;
}


int main(){
    cout<<"MASHAAL KHAN (24P-3112)";
}