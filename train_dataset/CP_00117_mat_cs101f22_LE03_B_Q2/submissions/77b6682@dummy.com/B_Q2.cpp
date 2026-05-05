#include <iostream>
using namespace std;

void mode(int *a,int n){
	int max = 0,mode = 0;
	for(int i = 0;i<n;i++){
		if(a[i]>=max){
			max = a[i];
		}
	}
	max++;
	int b[max];
	for(int j = 0;j<max;j++){
		b[j] = 0;
	}
	for(int k = 0;k<n;k++){
		b[a[k]] = b[a[k]]+1;
	}
	for(int h = 0;h<max;h++){
		if(b[h]>=mode){
			mode = b[h];
		}
	}
	for(int r = 0;r<max;r++){
		if(b[r] == mode){
			cout<<r<<" "<<b[r]<<endl;
		}
	}
}
int main(){
	int n,count = 0;
	cin>>n;
	int arr[n];
	for(int i = 0;i<n;i++){
		cin>>arr[i];
	}
	mode(arr,n);
	
	return 0;
}
