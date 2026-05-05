#include<iostream>
using namespace std;

int occ(int x, int arr[], int n){  //number of x in arr[] of size n
	int ans=0;

	for(int i=0; i<n; i++){

		if(arr[i]==x) ans++;
	}

	return ans;
}

int main(){

	int n;
	cin>>n;
	int arr[n], freq[n];

	for(int i=0; i<n; i++){  //input

		cin>>arr[i];
	}

	for(int i=0; i<n; i++){  //makes freq array

		freq[i] = occ(arr[i], arr, n);
	}

	int maj, max=0;

	for(int i=0; i<n; i++){  //finds max element of freq[]

		if(freq[i]>max){

			maj = i;
			max = freq[i];
		}
	}

	cout<<arr[maj]<<" "<<freq[maj];
}
