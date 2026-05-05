#include <iostream>
using namespace std;

int main(){
    int k;
    cin>>k;
    int m=0;
    int n=0;
    int A[k];
    for(int i=0;i<k;i++){
        cin>>A[i];
    }
    for(int x=0;x<k;x+=2){
        n=n+A[x];
    } 
    for(int y=1; y<k; y+=2){
        m=m+A[y];
    }
    if(n>m){cout<<n;}
    else {cout<<m;};
}