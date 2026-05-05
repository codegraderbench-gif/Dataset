#include<iostream>
using namespace std;

int main(){
	const int Nmax=100;
	int n;
	cin>>n;
	if(n<=Nmax){
		int A[n];
		for(int i=0;i<n;i++){
			cin>>A[i];
		}
		for(int i=(n-1);i>=0;i--){
			cout<<A[i]<<" ";
		}
		cout<<endl;
		for(int i=0;i<n;i++){
			if(A[i]%2==1){
				A[i]=0;
			}
		}
		for(int i=0;i<n;i++){
			cout<<A[i]<<" ";
		}
	}
}
