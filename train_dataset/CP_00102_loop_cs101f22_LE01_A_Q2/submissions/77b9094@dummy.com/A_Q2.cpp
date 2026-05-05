#include<iostream>
using namespace std;
int main(){
int a,n,y=0,x;
cin>>n;
a=n;
while(n>0){
x=n%10;
y=y*10+x;
n=n/10;
}
if(a==y)
cout<<1;
else
cout<<0;
}
