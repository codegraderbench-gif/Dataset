#include <iostream>
using namespace std; 
int first( int arr[],int n,int i){
    if(i==n-1){return arr[n-1];}
    else if(i==n-2){return arr[n-2];}
    
    else if(i<n-2){
    return  arr[i] + first(arr,n,i+2);}
}
int main(){
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int t=first(a,n,0); 
    int d=first(a,n,1); 
     cout<<(t>d ? t:d);
}
