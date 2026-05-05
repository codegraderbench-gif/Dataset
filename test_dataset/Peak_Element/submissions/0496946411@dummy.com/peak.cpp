#include<iostream>
using namespace std;

void reverse(int a[],int n){
      int i=n-1;
      for(;i>=0;i--){
        cout<<a[i]<<" ";
      }
}

void findpeak(int a[],int n){
    int i= 1;
    int peak=0;
    for(;i<n-1;i++){
        if((a[i-1]<a[i]) && (a[i]>a[i+1])){
              peak=i;
        }
    }
    cout<<peak;
}

int main(){
             int x;cin>>x;
             int p[x];
             for(int i=0;i<x;i++){
                     cin>>p[i];
             }
       reverse(p,x);
       cout<<endl;
       findpeak(p,x);


}