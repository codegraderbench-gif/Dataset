#include<iostream>
using namespace std;

int main(){
	int n;
	cin>>n;
	int arr[n-1];
	int p=2;
	for(int i=0; i<n-1; i++){
		arr[i]=p;
		p++;
	}
	p=2;
	while(p<=n){
		for(int i=0; i<n-1; i++){
			if((arr[i])%p==0 && arr[i]!=0 && arr[i]!=p){
				arr[i]=0;
			}
		}
		int j=p-1;
		if(arr[j]!=0){
			p++;
		}
		else{
			while(arr[j]==0 && j<n-1){
				p++;
				j++;
			}
		}
	}
	
	int c=0;
	for(int i=0; i<n-1; i++){
		if(arr[i]!=0){
			cout<<arr[i]<<" ";
			c++;
		}
		if(c%5==0 && c!=0){
			cout<<"\n";
			c=0;
		}
	}
	
	return 0;
}
