#include<iostream>
using namespace std;
void reverseArray(int size){
    int Arr[size];
    for(int i=0;i<size-1;i++){
        Arr[i]=Arr[size-i-1];
        cout<<Arr[i];
    }
}
void replaceOdd(int size){
    int Arr[size];
    for(int j=0;j<size;j++){
        if(Arr[j]%2==0){
            cout<<Arr[j];
        }
        else{
            cout<< 0;
        }
    }
}
int main(){
    int n;
    cin>>n;
    int Arr[n];
    for(int i=0;i<n;i++){
        cin>>Arr[i];
    }
    reverseArray(n);
    replaceOdd(n);
}