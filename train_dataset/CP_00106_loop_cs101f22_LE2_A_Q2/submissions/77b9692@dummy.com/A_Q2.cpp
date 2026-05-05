#include<iostream>
#include<cmath>
using namespace std;
int main(){
int n;
cin>>n;
int A[n];
A[0]=0;
A[1]=0;
for (int i=2; i<=n; i++){
A[i]=i;
}
int y=2;
for (int i=2; i<=n; i++){
	
	for (;y<=n; y++) {
		if (A[y]!=0) {i=y; break;}}
	for (int j=2; j<=n; j++){
		for(int k=2; k<=n; k++){
			if (A[j]==i*k) {A[j]=0; break;}
				}
				 }
y=i;
y++;			 
}
int b=0;
for (int i=2; i<=n; i++) {if (A[i]!=0) {b++; cout<<A[i]; if (b<=4 && 1<=b) {cout<<" ";}}
if (b==5) {b=0; cout<<endl;}
}
}
