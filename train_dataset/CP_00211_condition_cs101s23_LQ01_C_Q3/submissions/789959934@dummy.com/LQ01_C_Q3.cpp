#include<iostream>
#include<cmath>
using namespace std;

int main(){
	int n;
	cin>>n;
	if(n<0&&n%2==0){
		cout<<n/2;
	}
	else if(n<0&&n%2==-1){
		cout<<n*n;
	}
	else if(n>0&&n%2==0){
		cout<<(n*1.0)/3;
	}
	else if(n>0&&n%2==1){
		cout<<n*n*n;
	}
	else{
		cout<<0<<0;
	
	}
}

