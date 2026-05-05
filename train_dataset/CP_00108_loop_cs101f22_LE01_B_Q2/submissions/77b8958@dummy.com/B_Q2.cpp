#include<iostream>
using namespace std;
int main(){
unsigned long long int n;
cin>>n;
for(int i=n%10;i==0;i=n%10)n=n/10;
for(int p=n;p!=0;p=n/10){int t=n%10;cout<<t;n=n/10;}
if(n!=0)cout<<n;
}



