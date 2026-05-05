#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *a,int n){
	int inc=0,dec=0;
	for(int i=0;i<n-1;i++){
		if(a[i]<a[i+1]) {
			inc++;
			}
		else break;
		}
	for(int i=0;i<n-1;i++){
		if(a[i]>a[i+1]) {
			dec++;
			}
		else break;
		}
	if(inc==n-1) return 1;
	else if(dec==n-1) return 2;
	else return 3;
	}
int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		cin>>a[i];
		}
	cout<<isIncreasingDecreasing(a,n);
}
