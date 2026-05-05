#include<iostream>
#include<cmath>
using namespace std;
int main (){
int n;
cin>>n;
int r=0;
int m=0;
if (n==0) {
cout<<"0";
}
while(n!=0){
r=n%10;
n=n/10;
m=(m*10)+r;
}
cout<<m;
}
