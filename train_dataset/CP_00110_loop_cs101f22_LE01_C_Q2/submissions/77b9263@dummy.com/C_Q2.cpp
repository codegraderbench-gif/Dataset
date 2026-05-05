#include<iostream>
using namespace std;

int main(){
	int n,k=3;
	cin>>n;
	
	
	
	if(n%2==0){
		cout<<"2";
		while(n%2==0)
		{
			n=n/2;
			
		}
	}
	while(n%k==0){
		cout<<k;
		while(n%k==0)
		{
			n=n/k;
		}
		k=k+2;
		
	
	}



}
