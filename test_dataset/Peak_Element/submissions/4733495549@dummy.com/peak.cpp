#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int* p= new int[n];
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    for(int i=n-1 ; i>=0 ;i--){
        cout<<p[i]<<" ";
    }
    cout<<endl;
    for(int i=1; i<n; i++){
        if(p[i]>p[i-1] && p[i]>p[i+1]) cout<<i;
    }
    delete[] p;
}