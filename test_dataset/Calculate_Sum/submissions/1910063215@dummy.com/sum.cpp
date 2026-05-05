#include<iostream>
using namespace std;

int main(){
    int N,X;
    cin>>N;
    int sum=0;
    int arr[N];
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }
    cin>>X;
    for(int i=(N-1);i>=0;i--){
        cout<<arr[i]<<" ";
        if(arr[i]>X){
            sum=sum+arr[i];
        }
    }
    cout<<endl<<sum;
}