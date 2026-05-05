#include<iostream>
using namespace std;
int main(){
int n,k=1,i=3;
cin>>n; if(n>=2) {
while(k==1) {
if(n%2==0) { if (n%4==0) {n=n/2;} else {cout<<2<<endl;k=3;}}
else {n=n/2;} }

while(k==i) {
if(n!=1) {
if(n%k==0) {if (n%(k*k)==0) {n=n/2;} else {cout<<k<<endl; k=k+2;i=i+2;}}
else {n=n/k;}}
else {k=0;}}}
return 0;



}
