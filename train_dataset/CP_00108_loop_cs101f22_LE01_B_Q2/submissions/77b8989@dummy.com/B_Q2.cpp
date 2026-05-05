#include<iostream>
using namespace std;
int main(){
int n,i;
cin>>n;
while(n/10!=0){
i=n%10;

n=n/10;
if(i!=0)
cout<<i;
}

cout<<n;
}
