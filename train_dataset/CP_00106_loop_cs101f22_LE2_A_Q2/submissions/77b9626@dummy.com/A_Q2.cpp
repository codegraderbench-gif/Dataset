#include<iostream>
using namespace std;
int linearSearch (int *A, int n, int q){ //search for i
for (int i = 0; i < n; i++){
if (q == A[i]) return i;
}
return 0; 
}
int main(){
int n,j;
cin>>n;
int a[n-1];
a[0]=2;
for(int i=1; i<n-1; i++)
a[i]=a[i-1]+1; //array created
for(int p=2; p<n; p++){
for (int i=2; i*p<n+1; i++){
int k;
k=i*p;
j= linearSearch(a,n,k); //this a[j] needs to be deleted from array
a[j]=0; // dont know how to delete from array so transformiong to 0
}

}
for(int i=0; i<n-2; i++)
 cout<<a[i];
}
