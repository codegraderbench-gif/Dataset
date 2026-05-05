#include <iostream>
using namespace std;
int main(){
int n,k;
cin>>n;
for(k=2;k<=n;k++){
for(int a=1;a<k;a++){
if(k%a == 0)break;}
while (n%k==0){
n=n/k;
if(n%k==0)continue;
cout<<k<<endl;}}}
