#include<iostream>
using namespace std;
void swap (int &a, int &b){
int temp = a; a = b; b = temp;
return;
}
int min (float &arr[25], int n){
int minindex = 0; int &l=0;
for(int j=l; j<n; j++){
if(arr[minindex] > arr[j]) minindex = j;
}
return minindex;
}

	int n ; float A[25];
cin>>n;
for (int i = 0; i < n; i++) cin >> A[i];
int k=0;
for(int i =0; i<n;i++){
	minindex = min(A[25],n);
	swap(A[minindex],A[k]);
	k=k+1;
	l=l+1;
}
for (int i = 0; i < n; i++) cout<<A[i];}


}