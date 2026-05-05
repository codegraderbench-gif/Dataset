#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[n],b[n];
	for(int i=0;i<n;i++) {cin>>a[i];b[i]=0;}
	for(int i=0;i<n;i++) {
			for(int j=0;j<n;j++) {
				if(a[i]==a[j]) b[i]++;
			}
	}
	int maxi=0;
	for(int i=0;i<n;i++) {maxi=max(maxi,b[i]);}
	int t=0;
			for(;t<n;t++) {
			if(maxi==b[t]) {cout<<a[t]<<" ";}
			break;
		}
	cout<<maxi<<endl;
	
}