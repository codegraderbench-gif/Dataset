#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int max=0;
	for(int i=0;i<n;i++){
		if(max<arr[i]){max=arr[i];}
	}
	int a[max+1];
	for(int i=0;i<=max;i++){
		a[i]=0;
	}
	for(int i=0;i<n;i++){
		a[arr[i]]++;
	}
	int max1=0;
	for(int i=0;i<=max;i++){
		if(max1<a[i]){max1=a[i];}
	}
	for(int i=0;i<=max;i++){
		if(a[i]==max1){cout<<i<<" "<<max1<<endl;}
	}
}
