#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *o,int n){
int counter=0;
int counter1=0;
	for(int j=0;j<n-1;j++){
	if(o[j]<o[j+1])counter++;
	else if(o[j]>o[j+1])counter1++ ;
	}
	if(counter==n-1)return 1;
	else if(counter1==n-1)return 2;
	else return 3;
	}
int main(){
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++){
	cin>>a[i];
	}
cout<< isIncreasingDecreasing(&a[0],n);
}
