#include<iostream>
using namespace std;
int main(){
    int N,X;
    int sum =0;
    int arr[N];
    cin>>N;
    
   
    for(int i=0;i<N; i++){
        cin>>arr[i];
    }

    cin>>X;

    for(int i=N-1;i>-1; i--){
        cout<<arr[i];
    }
    cout<<endl;

    for(int i=0;i<N;i++){
        if(arr[i]>X){
            sum+=arr[i];
        }
    }
    cout<<sum;
}