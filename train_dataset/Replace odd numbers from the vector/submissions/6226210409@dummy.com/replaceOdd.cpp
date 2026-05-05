#include<iostream>
using namespace std;
int main(){
     int N;
     cin >>N;
int arr1[N];
    int arr2[N];
    int i=0;
    for(int i = 0; i < N; i++) {
cin >> arr1[i];}
for(int j=0;j<N;j++){
    arr2[j]=arr1[N-1-j];
cout << arr2[j] << " ";}
cout <<endl;
    for(int i=0;i<N;i++){
        if(arr1[i]%2!=0){
        arr1[i]=0;}
    }
for(int i=0; i<N;i++){
cout << arr1[i] << " ";
    }
}
