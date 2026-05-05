#include<iostream>
using namespace std;
bool m(int n){
	if(n%5==0){return 1;}
	else{return 0;}
}
bool prime(int n){
	for(int i=2; i<n; i++){
		if(n%i==0){return 0;}
	}
	return 1;
}


int main(){
	int n,c=0;
	cin>>n;
	for(int i=2; i<=n; i++){
		if(prime(i)){cout<<i<<" "; c++;
			if(m(c)){cout<<endl;}
	}
	}
	return 0;
}
