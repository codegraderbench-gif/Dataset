#include<iostream>
using namespace std;

int main(){

int n;
cin>>n;
int m=0;
while(n){
m=10*m+n%10;
n=n/10;
}
cout<<m<<endl;
return 0;
}
