#include<iostream>
using namespace std;

int collect(int arr[],int k,int n){
    if(k>n-3){return 0;}

    collect(arr,k,n)= arr[k];
    if(collect(arr,k,n)>=collect(arr,k+1,n)){return collect(arr,k,n);}
    else{return collect(arr,k,n);}
}


int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<collect(arr,0,n);
    return 0;
}