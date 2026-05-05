#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	if(n%2==0){
		cout<<"2"<<endl;
		}
		int m;
		m=n;
		while(m%2!=1){
		m=n/2;
		n=n/2;
		}
	if(m%3==0){
	cout<<"3"<<endl;
	}
		int x;
		x=m;
		while(x%3==0){
		x=m/3;
		m=m/3;
		}
	for(int k=5;k<=n;k=k+2){
		if(x%k==0){
		cout<<k<<endl;
		}
		int a;
		a=x;
		while(a%k==0){
		a=x/k;
		x=x/k;
		}
		x=a;
		}}
