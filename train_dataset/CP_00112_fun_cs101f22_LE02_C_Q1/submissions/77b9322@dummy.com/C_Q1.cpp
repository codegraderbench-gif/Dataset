#include<iostream>
using namespace std;
int  isIncreasingDecreasing(int* a,int n){
	int b[n];
	int s=0;
	int p,l,m;
	p=1;
	l=2;
	m=3;
	for(int r=0;r<n-1;r=r+1){
	
		if (a[r]<a[r+1]) {
		b[r]=1;}
		else if(a[r]>a[r+1]){
		b[r]=0;
		
		}}
		for(int r=0;r<n-1;r=r+1){
			s=s+b[r];
		
		}
		if(s==n-1) {return p;}
		if (s==0){ return l;}
		if (s!=n-1&&s!=0){return m;}


}




int main(){
	int n;
	cin>>n;
	int a[n];
	for(int r=0;r<n;r=r+1){
	
		cin>>a[r];
	
	
	
	}
	cout<< isIncreasingDecreasing(a,n);














}


