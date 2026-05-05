#include<iostream>
using namespace std;
int main(){
int k,n,l,ktest=0;
cin>>k;
l=k;
while(k>0){
n=k%10;
k=k/10;
ktest= 10*ktest+n;
}
if(l==ktest){
cout<<"1";
}
else if(l!=ktest){
cout<<"0";
}
return 0;
}
