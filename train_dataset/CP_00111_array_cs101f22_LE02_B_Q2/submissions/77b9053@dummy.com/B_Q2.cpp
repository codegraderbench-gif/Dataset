#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n],t[n];
    for(int i=0;i<n;i++) {cin>>a[i];t[i]=0;}

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
             if(a[i]==a[j]) t[i]++;}}

    int m=0;
    for(int i=0;i<n;i++){
     if(t[m]<=t[i]) m=i;}
    cout<<a[m]<<" "<<t[m];
}
