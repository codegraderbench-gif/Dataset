#include <iostream>
using namespace std;
int max(int *counter,int n){
	int argmax=0;
	for(int i=0;i<n;i++){
		if(counter[argmax]<counter[i]) argmax=i;	
	}
	return argmax;
}

int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){cin>>a[i];}
	int counter[n];
	for(int i=0;i<n;i++){
		int count=0;
		for (int j=0;j<n;j++){
			if (a[i]==a[j]) count++;
		}
		counter[i]=count;
	}
	cout<<a[max(counter,n)]<<" "<<counter[max(counter,n)];
	
}