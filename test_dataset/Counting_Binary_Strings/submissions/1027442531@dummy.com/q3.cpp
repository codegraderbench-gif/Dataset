#include<iostream>
using namespace std;

int numberBinary(int n, int k){

    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    
    return numberBinary(n-1, k)+ numberBinary(n-2, k-1);
}

int main(){
    int n,k;
    cin>> n>> k;

    cout<< numberBinary(n, k)<<endl;
}