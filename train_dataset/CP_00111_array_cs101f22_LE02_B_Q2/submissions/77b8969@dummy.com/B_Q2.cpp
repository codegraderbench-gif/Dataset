#include<iostream>
#include<cmath>
#include<math.h>
using namespace std;
void myswap(int*a,int*b){
int temp=*a;*a=*b;*b=temp;}
int max(int*k,int n){
int maxindex=0;
for(int i=1;i<n;i++){if(k[maxindex]<k[i])maxindex=i;}return maxindex;}
void argmax(int*k,int n){
for(int i=1;i<n;i++){
int maxindex=max(k,i);
myswap(&k[maxindex],&k[i-1]);}}
int main(){
	int n;int c=0;
	cin>>n;
	int a[n],k[20];
	for(int x=0;x<20;x++){k[x]=0;}
	for(int i=0;i<n;i++){
		cin>>a[i];}
	for(int x=0;x<n;x++){
	for(int j=0;j<n;j++){
	
	if(a[x]==a[j]){
	k[x]++;}}}
	int*d=k;
	argmax(k,20);
	for(int t=0;t<20;t++){
	if(d[t]==k[19])cout<<a[t]<<" ";break;;
	
	}cout<<k[19]+1;
	
	
	
}
