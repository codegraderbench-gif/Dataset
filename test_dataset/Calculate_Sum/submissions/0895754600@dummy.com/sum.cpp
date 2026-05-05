#include<iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    int a;
    int arr[N];

    for(int i=0;i<N;i++){
        cin>>arr[i];
    }

    for(int j=0;j<N;j++){
        cout<<arr[N-(j+1)]<<" ";
    }
    cout<<endl;

    int X;
    cin>>X;

    int sum=0;

    for(int k=0;k<N;k++){
        if(arr[k]>X){
            sum +=arr[k];
        }
    }
    cout<<sum;
}