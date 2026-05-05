#include<iostream>
using namespace std;
bool isitprime(int n){
	int count=0;
	for(int i=2; i<n; i++){
		
		if(n%i==0){count++;}
	}
	if(count>0) return 0;
	else return 1;
}
int main(){
	int n; 
	cin>>n;
	int all[n-1];
	for(int i=0; i<n-1; i++){all[i]=i+2;}
	int p=2;
	int prime[n];
	for(int i=0; i<n; i++){prime[i]=0;}
	int j=0;
	for(int i=2; i<=n; i++){
		if(isitprime(i)){prime[j]=i; j++;}
		else{continue;}
	}
	
	for(int i=0; i<n; i++){
		if(prime[i]!=0){
			if((i+1)%5!=0)cout<<prime[i]<<" ";
			else cout<<prime[i]<<endl;
		}
		else break;
	}
}