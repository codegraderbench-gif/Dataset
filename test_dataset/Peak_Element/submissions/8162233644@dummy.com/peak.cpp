#include <iostream>
using namespace std;
int peakVal(int A[],int n){
	for(int i=1;i<n-1;i++){
		if(A[i]>A[i+1]&&A[i]>A[i-1])return i;
	}
	return 0;
}
int main(){
	int n;
	cin>>n;
	int A[100];
	for(int i=0;i<n;++i){
		cin>>A[i];}
	for(int i=n-1;i>=0;--i){
		cout<<A[i]<<" ";}
	cout<<endl;
	cout<<peakVal(A,n);}
