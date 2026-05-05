#include<iostream>
using namespace std;
int main(){
int n;
int s=0;
cin>>n;
int m;
m=n;
int r;
if(n>0){
	while(n>=1){
		r=n%10;
		s=10*s+r;
		n=n/10;
	}
}
if(m==s)cout<<1;
else cout<<0;
}
