#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n+1];
	for(int i=2;i<=n;i++){
		arr[i]=1;
	}
	for(int i=2;i<n;i++){
		for(int j=2;j<=(n/i);j++){
			arr[i*j]=0;
		}
	}
	int nxt=0;
	for(int i=2;i<=n;i++){
		if(arr[i]==1) {
			cout<<i<<" ";
			nxt++;
			if(nxt%5==0) cout<<endl;
		}
	}
}