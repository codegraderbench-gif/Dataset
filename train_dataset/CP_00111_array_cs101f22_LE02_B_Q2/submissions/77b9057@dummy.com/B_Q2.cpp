#include<iostream>
using namespace std;
int main(){
	int n;
	cin >> n;
	int num[n];
	for(int i=0; i<n; i++){
		cin >> num[i] ;
	}
	int p=0;
	for(int i=0; i<n; i++){
		if(p<num[i])  p=num[i];
		
	}
	cout<<p<<" 2";
	
}
	
