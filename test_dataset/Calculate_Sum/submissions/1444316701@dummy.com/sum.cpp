#include<iostream>
using namespace std;

void readNumbers(int arr[], int N){
    for(int i=0; i<N;i++){
    cin>>arr[i];
   }
 
}

int main(){
   int arr[500],N,X;
    cin>>N;
    readNumbers(arr,N);
    for(int i=N-1;i>=0;i--){
    cout<<arr[i]<<" ";
}
cin>>X;

    }
    
