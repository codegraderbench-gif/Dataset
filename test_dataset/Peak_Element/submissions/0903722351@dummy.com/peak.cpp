#include<iostream>
using namespace::std;
int main(){
    int n;
    cin>>n;
    int i=0;
    int j=0;
    int a[n];
    while(i<n){
        cin>>a[i];
        i++;
    }
    i=0;
    while(i<n){
        cout<<a[n-1-i]<<" ";
        if(i>=1 && i<=n-2){
            if((a[i-1]<a[i]) && (a[i] >a[i+1])){
                j=i;
            }
        }
        i++;
    }
    cout<<endl;
    cout<<j;
}