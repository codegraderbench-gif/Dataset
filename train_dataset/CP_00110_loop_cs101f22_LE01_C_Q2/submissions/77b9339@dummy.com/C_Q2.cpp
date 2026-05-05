#include<iostream>
using namespace std;
int main(){
	int a,n,k=2;cin >>n;

	if (n%2==0){
		while(n%2==0){
			n=n/2;
		}
		cout <<2<<endl;
	}

	for(int i=3;n>1;i=i+2){

		if(n%i==0){

			while(n%i==0){
				n=n/i;
			}
			cout <<i<<endl;
		}
	}


}