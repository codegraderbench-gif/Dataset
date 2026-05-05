#include <iostream>
using namespace std;
int order(int *A,int n){
	int x=0;
	if (n==1){return 1;}
	for(int i=0;i<n-1;i++){
		if (A[i]>A[i+1]){x+=1;}
		else{break;}
		}
		if (x==(n-1)){return 2;}
	x=0;
	for(int i=0;i<n-1;i++){
		if (A[i]<A[i+1]){x+=1;}
		else{break;}
		}
		if (x==(n-1)){return 1;}
		else {return 3;}}
int main(){
	int n;
	cin >> n;
	int a[n];
	for (int i=0;i<n;i++){cin >> a[i];}
	cout << order(a,n);
}
