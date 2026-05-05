#include<iostream>
using namespace std;
int main(){
    int n,m,sum=0;
    cin>>n;
    int arr[n]={0};
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>m;
    for(int j=n;j>0;j--){
        cout<<arr[j-1]<<" ";
    }
    for(int k=0;k<n;k++){
        if(arr[k]>m){
            sum+=arr[k];
        }
    }
    cout<<endl;
    cout<<sum;
    return 0;
}