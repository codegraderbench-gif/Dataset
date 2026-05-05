#include<iostream>
using namespace std;

int main(){

int k, n,i=3;

cin>>n;

k=n;

if (n%2==0) cout<<"2"<<endl;
while(n%2==0)
{ n=n/2 ;}

while (i<k){
if(n%i==0) cout<<i<<endl;
while (n%i==0) { n=n/i;}

i=i+2;}
}

