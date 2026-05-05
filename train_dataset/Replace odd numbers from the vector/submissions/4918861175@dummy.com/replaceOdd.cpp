#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    int array[x];
    for(int k=0;k<x;k++){
        cin>>array[k];
    }
    for(int k=x-1;k>=0;k--){
        cout<<array[k]<<" ";

    }
    cout<<endl;
    for(int k=0;k<x;k++){
        if(array[k]%2!=0){
            array[k]=0;
        }
    }
    for(int k=0;k<x;k++){
        cout<<array[k]<<" ";
    }
}