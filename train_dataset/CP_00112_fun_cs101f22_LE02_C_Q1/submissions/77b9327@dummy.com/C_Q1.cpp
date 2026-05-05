#include<iostream>
using namespace std;


int isIncDec( int a[] , int n){
	int p=1, q=1 ;


	for(int i=0 ; i<n-1 ; i++){
	

		if(a[i]>a[i+1]) p++;
		else if(a[i]<a[i+1])q++;
	}
    if(n==1) return 1;
    if(p==n) return 2;
    else if(q==n) return 1;
    else return 3;

}

int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0 ; i<n ; i++){
		cin>>a[i];
	}
	cout<<isIncDec(a , n);
	
return 0;
}