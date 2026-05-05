#include<iostream>
using namespace std;
int main() {
	int n;
	cin>>n;
	int P[n];
	for(int i=0;i<n;i++) {
		cin>>P[i];
	}
	for(int i=n-1;i>-1;i--) {
		cout<<P[i]<<" ";
	}
	cout<<endl;
	for(int i=1;i<n-1;i++) {
		if(P[i]>P[i+1] && P[i]>P[i-1]) cout<<i;
	}
}
