#include<iostream>
using namespace std;
#define MAXSIZE 25
int main(){
int n;
cin>>n;
int*A[n];
cin>>*A[n];
int isIncreasingDecreasing(int*A, int n);
int i;
if(i>=0 && i<=n){
if(*A[i+1]>*A[i]){
cout<<"1";}
else if(*A[i+1]<*A[i]){
cout<<"2";}
else {cout<<"3";}
}
}
