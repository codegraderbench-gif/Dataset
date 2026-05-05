#include<iostream>
using namespace std;
char check(int arr[], int l){
    bool a=true,d=true,b=true,n=true;
    for(int i=0; i<l-1; i++){
       if(arr[i]>arr[i+1])a=false;
       if(arr[i]<arr[i+1])d=false;
       if(arr[i]!=arr[i+1])b=false;
    }
    if(b)return 'B';
    if(a)return 'A';
    if(d)return 'D';
    if(n)return 'N';
}
int main(){
    int n; cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        cout<<arr[n-i-1]<<" ";
    }
    cout<<endl;
    cout<<check(arr,n);
    
}