#include<iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    int arr[N]={};
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }

    //print in reverse
    for(int i=N-1;i>=0;i--){
        cout<<arr[i]<<' ';
    }
    cout<<endl;

    //odd conversion
    for(int i=0;i<N;i++){
        if(arr[i]%2!=0){
            arr[i]=0;
        }
    }

    //print
    for(int i=0;i<N;i++){
        cout<<arr[i]<<' ';
    }
    cout<<endl;
}