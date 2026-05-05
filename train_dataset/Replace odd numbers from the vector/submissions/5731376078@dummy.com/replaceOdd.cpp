#include<iostream>
using std::cin;
using std::cout;
using std::endl;
int main(){

    int n,arr[100];
    cin>>n;
    for(int i=0;i<n;i++){
    cin>>arr[i];}
    for(int i=n-1;i>=0;i--){
    cout<<arr[i]<<" ";}
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2!=0)
       { arr[i]=0;}
        cout<<arr[i]<<" ";
    }
}