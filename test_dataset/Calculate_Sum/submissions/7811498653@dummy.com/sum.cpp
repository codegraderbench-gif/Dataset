#include<iostream>
using namespace std;
void reverseArray(int array[] , int k){
    for(int i=k-1 ; i>=0 ; i--){
    cout<< array[i]<<" ";
}
}
void printSum( int arrayy[], int p, int y){
    for( int i=0; i<p ; i++){
    if ( arrayy[i]>y){
        int sum=0;
        sum=sum+arrayy[i];
        cout<<sum;
    }
}
}


int main(){
    int n;
int arr[n];
int X;
cin>>n;
for( int i=0 ; i <n ; i++){
    cin>>arr[i];
}
cin>>X;
reverseArray( arr, n);
printSum( arr, n , X);


}
