#include<iostream>
using namespace std;
int main() {
	int n;
	cin>>n;
	int arr[n-1]; 
	for (int i=0 ; i<n-1 ; i++) {
	arr[i] = i+2 ;
	}

	int p = 2;
	for (int j=0 ; j<n ; j++) {
		for (int i=2 ; i<n-1 ; i++) {
			if (arr[i]==(j*p)) arr[i] = 0 ;
		}
	}
	cout<<p;

int x=1;
int m=1; 
	for (int k=x ; k<n-1 ; k++) {
		if (arr[k] == 0) continue;
		p = arr[k];

		cout<<" "<<p;m++;
		if(m%5==0) cout<<endl;

		for (int j=0 ; j<n ; j++) {
			for (int i=2 ; i<n-1 ; i++) {
			if (arr[i]==(j*p)) arr[i] = 0 ;
			}
		}

		x++;

	}

}
	



