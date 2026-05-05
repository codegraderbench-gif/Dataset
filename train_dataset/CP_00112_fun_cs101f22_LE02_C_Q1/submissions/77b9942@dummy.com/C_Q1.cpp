#include <iostream>
using namespace std;
int isIncreasingDecreasing( int *A, int n){
 if(n==1) return 1;
 for(int i=1;i<n;i++)
{
	
	if(A[i]>A[i-1]){
	if(i==n-1) return 1;
	 continue;}
	else break;
}
for(int i=1; i<n; i++){
	
	if(A[i]< A[i-1]){
	if(i==n-1) return 2;
	 continue;}
	else break;
}
return 3;
}
int main(){
int n;
cin >> n;
int arr[n];
for(int i=0; i<n; i++){
cin >> arr[i];
}
cout<< isIncreasingDecreasing( arr,n);
}
