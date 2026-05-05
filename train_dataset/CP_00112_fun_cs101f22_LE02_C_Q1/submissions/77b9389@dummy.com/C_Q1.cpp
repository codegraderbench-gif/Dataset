#include<iostream>
using namespace std;
int isIncreasingDecreasing (int* A, int n){
	
	int hist[n];
	for (int i=1; i<n; i++){
		if (A[i]>A[i-1]){
			hist [i-1]=1;
		}
		else hist[i-1]=0;
	}
	int sum=0;
	for(int i=0; i<n-1; i++){
		sum= sum + hist[i];
	}
	if (sum==n-1) return 1;
	else if (sum==0) return 2;
	else return 3;
}

int main(){
	int n;
	cin>>n;
	int y;
	int arr[n];
	for (int j=0; j<n; j++){
        cin>>arr[j];
	}
	y=isIncreasingDecreasing(& arr[0], n);
	cout<<y;
	
	
}
		  
		  
		  
		  
		  
		  