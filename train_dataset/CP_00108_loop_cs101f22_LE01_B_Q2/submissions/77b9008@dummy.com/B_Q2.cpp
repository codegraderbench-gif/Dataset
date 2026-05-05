#include <iostream>
using namespace std;
int main(){
long long int T;
cin>>T;
int k;
k=T%10;
if (k==0)T=T/10;
else {cout<<k;
      T=T-k;
      T=T/10;}
while(T>0){
k=T%10;
cout<<k;
T=T-k;
T=T/10;}
return 0;}
