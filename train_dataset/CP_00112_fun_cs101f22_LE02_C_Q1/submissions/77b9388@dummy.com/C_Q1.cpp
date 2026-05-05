#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n){

int j=0,k=0;
for(int i=0;i<n-1;){
	
	if(A[i+1]>A[i]){
j++;
i++;
continue;
	}
	else if(A[i+1]<A[i]){
	k++;i++;
	continue;
	}


	}
	if(j==n-1){return 1;}
	else if(k==n-1){return 2;}
	else{return 3;}















}



int main(){
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++){
	cin>>A[i];
}
int fun;
fun=isIncreasingDecreasing(A,n);
cout<<fun;}