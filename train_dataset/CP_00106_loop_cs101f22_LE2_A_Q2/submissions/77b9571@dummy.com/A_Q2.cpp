#include<iostream>
using namespace std;
void markoff(int p,int* a,int n){
	for(int i=p-1;i<n;i++){
		if(a[i]%p==0){a[i]=0;}}
}
int main(){
int n,k=0;
cin>>n;
int a[n-1];
for(int i=0;i<n-1;i++){
	a[i]=2+i;}
for(int i=0;i<n-1;i++){
	if(a[i]!=0){markoff(a[i],a,n-1);}}
for(int i=0;i<n-1;i++){
	if(k==5){cout<<endl;k=0;}
	if(a[i]!=0){cout<<a[i]<<" ";k++;}}
return 0;
}
