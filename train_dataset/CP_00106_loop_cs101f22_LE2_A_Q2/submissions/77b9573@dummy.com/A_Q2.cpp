#include<iostream>
using namespace std;
int main() {
int n;
cin >> n;
int p=2;
int a[n];
int prime[n];
for (int i=0;i<n;i++) prime[i]=0;
int c=2;
for (int i=0;i<n;i++) {
	a[i]=c;
	c=c+1;
	if (c==(n+1)) break;
		      }
int k=0;
for (int 
	if (a[j]==p) int d=j;
	for (int i=1;i<n;i++) {
		if (a[i]%p ==0) {prime[k]=a[i];k=k+1;}
			      }
	for (int b=p;b<2*p;b++) {
		for (int 


for (int i=0;i<n;i++) cout<<prime[i]<<" ";
}
