#include<iostream>
#include<cmath>
using namespace std;

int main() {
	int n;
	cin>>n;

	int arr[n];

	for (int i=0; i<n-1; i++){
		arr[i]=i+2;
	}

	bool check[n];

	for (int i=0; i<n; i++){
		check[i]=1;
	}

	

	for(int p=2;p<n;p++){
		for(int j=p-1; j<n; j++) {
			if(arr[j]%p==0) {check[j]=0;}
			}
	}

	
	int k=0;
	for (int i=0;i<n-1;i++) {
		if (check[i]==1) {cout<<arr[i]; k++;
			if(k%5!=0) {cout<<" ";}	
			if(k%5==0) {cout<<endl;}
	}

		

	}

}