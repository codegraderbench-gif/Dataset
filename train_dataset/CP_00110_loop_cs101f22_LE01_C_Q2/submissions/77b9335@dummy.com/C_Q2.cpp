#include <iostream>
using namespace std;
int main(){
	int n;
	int i=3;
	cin>>n;
	if(n%2==0){
		while(n%2==0){
			n=n/2;
		}
		cout<<"2"<<endl;
	}

	while(i<=n){
		if(n%i==0){
			while(n%i==0){
				n=n/i;
			}
			cout<<i<<endl;
		}
		i=i+2;
	}
}