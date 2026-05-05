#include<iostream>
using namespace std;

int prime(int a){
	int k;
int n;
int j;
int array[n];
for(int i=2; i<k;i++){
   for( int j=1; i<k;i++){
	   array[j]=j*i;}
}	
for(int i=2; i<a;i++){
	if(a%i==0)
	{return 0;}}	
return 1;}
int main(){
int x;
	int k=0;
cin>>x;
	for(int i=2 ;i<=x;i++){
if (prime(i)==1){cout<<i<<" ";
		 k=k+1;
	if(k%5==0){
		cout<<endl;}
		}}
}
