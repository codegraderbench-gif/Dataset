#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;

int main() {
int n=0;
cin>>n;
int list[n];
int freq[n];
//int sort[n];
	int i=0;
	for(i=0;i<=n-1;i++) {
	 cin>>list[i];
	}
	
	i=0;
	int j=0;

	for(i=0;i<=n-1;i++) {	
	freq[i]=0;	
		for(j=0;j<=n-1;j++) {
		if(list[j]==list[i]) freq[i]++;
		}
	}
	
//	cout<<endl; i=0;
//	for(i=0;i<=n-1;i++) {
//	cout<<list[i]<<" ";
//	}
//	cout<<endl; i=0;
//	for(i=0;i<=n-1;i++) {
//	cout<<freq[i]<<" ";
//	}
	
	int k=0;
	i=0; j=0;
	for(i=0;i<=n-1;i++) {
		if(freq[i]>j) {j=freq[i]; k=i;}
	}
	cout<<list[k]<<" "<<j;
}
