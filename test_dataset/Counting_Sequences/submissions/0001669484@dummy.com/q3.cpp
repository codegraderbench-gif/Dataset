#include<iostream>
using namespace std;
int c(int a,int b){
    if(a=1) return 1;
    if(b=1) return a;
    else return (c(a-1,b)+c(a,b-1));

}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<c(n,k);

}