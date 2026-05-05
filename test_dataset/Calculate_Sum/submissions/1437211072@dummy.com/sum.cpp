#include<iostream>
using namespace std;
int main(){
    int N,X;
    cin>>N;
    int arr[N];
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }
    cin>>X;
    for(int i=0;i<N;i++){
        cout<<arr[N-1-i]<<" ";
    }
    cout<<endl;
    int sum=0,r=0;
    while(r<N){
        if(arr[r]>X){
            sum+=arr[r];
        }
        r+=1;
    }
    cout<<sum;
}