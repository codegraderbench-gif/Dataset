#include<iostream>
using namespace std;
int main(){
int n,k; cin>>n;
k=2;
if (n%2==0) cout<<"2"<<endl;
while(n%k==0) n=n/k;
k=3; 
if(n%3==0) cout<<"3"<<endl;
while(n%k==0) n=n/k;
int b=5;
while(n!=1){
if(n%b==0) {cout<<b<<endl; n=n/b;}
b+=2;}
}
