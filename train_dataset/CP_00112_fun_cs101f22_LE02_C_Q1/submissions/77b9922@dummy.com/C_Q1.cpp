#include<iostream>
using namespace std;

int isIncreasingDecreasing(int* A,int n){
int i;
for(i=0;i<n-1;i++){
		if(A[i]<A[i+1]){continue;}
		else{break;}	
}
if(i==n-1){return 1;}
else{
int j;
for(j=0;j<n-1;j++){
		if(A[j]>A[j+1]){continue;}
		else{break;}	
}
if(j==n-1){return 2;}
else{return 3;}
}

}



int main(){
int n;
cin>>n;
int A[n];
if(n>=1&&n<25){
for(int i=0;i<n;i++){
	cin>>A[i];
}
cout<<isIncreasingDecreasing(A,n);
}
}
