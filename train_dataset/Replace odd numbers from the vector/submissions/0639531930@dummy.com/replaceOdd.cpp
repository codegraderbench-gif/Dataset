#include<iostream>
using std::cout;
using std::cin;
using std::endl;
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0; i<n; i++){
		cin>>arr[i];
	}
	for (int i=n-1; i>=0; i--){
		cout<<arr[i]<<" ";
	}
	for (int i=0; i<n; i++){
		if(arr[i]%2==1){
			arr[i]=0;
		}
	}
	cout<<endl;
	for (int i=0; i<n; i++){
		cout<<arr[i]<<" ";
	}
}
