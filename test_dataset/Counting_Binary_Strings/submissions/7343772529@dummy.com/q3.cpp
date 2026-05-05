#include<iostream>
using namespace std;

int B(int a,int b){
    if(b==1){return a;}
    if(a==2*b-1){return 1;}
    if(a<2*b-1){return 0;}
    return B(a-1,b)+B(a-2,b-1);
}

int main(){
    int n;int k;
    cin>>n>>k;
    cout<<B(n,k);
}