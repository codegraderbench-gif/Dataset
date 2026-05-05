#include<iostream>
using namespace std;
float rec(int n,int k) {
if(n==1) return 2.00;
else {
float f=(rec(n-1,k)+(k/rec(n-1,k)))/2;
return f;
}}
int main () {
int k;
float e;
cin>>k>>e;
for(int i=1;i>0;i++){
if((rec(i+1,k)-rec(i,k))<e){
cout<<rec(i+1,k) ;break;}
 continue;
}
}






