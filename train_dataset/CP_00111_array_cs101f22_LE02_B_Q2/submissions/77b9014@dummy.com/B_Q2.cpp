#include<iostream>
using namespace std;

int main(){
	int n;
	cin >> n;
	int a[n],b[n],l,m=0;
	for(int i = 0; i < n; i++){
		cin>>a[i];
	}
	for(int i = 0; i<n; i++){
		int k = 1;
		for(int j = i+1; j<n; j++){
			if(a[i]==a[j]) k++; 
		}
		if(k>m) {l = a[i]; m = k;}
	}
	cout << l << " " <<  m;
}
