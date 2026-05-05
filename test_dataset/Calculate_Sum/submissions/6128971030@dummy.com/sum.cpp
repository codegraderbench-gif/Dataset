#include<iostream>
using namespace std;

int main(){
    int n,x,sum=0;
    cin >>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>x;
    for(int a=n-1;a>-1;a--){
        cout << arr[a]<<" ";
    }
    cout <<endl;
    for(int b=0;b<n;b++){
        if(arr[b]>x){
            sum+=arr[b];
        }
    }
    cout<<sum<<endl;
}