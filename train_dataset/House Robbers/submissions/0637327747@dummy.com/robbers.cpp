#include<iostream>
using namespace std;





int main(){
    int n,b=0,c=0;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    for(int j=0; j<n; j=j+2){
        b=b+a[j];
    }
     for(int j=1; j<n; j=j+2){
        c=c+a[j];
    }
    cout<<(b>c?b:c);
}