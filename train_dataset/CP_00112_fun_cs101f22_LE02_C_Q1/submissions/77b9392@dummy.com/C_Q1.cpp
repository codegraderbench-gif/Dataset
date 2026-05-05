#include<iostream>
using namespace std;

int isIncreasingDecreasing(int*A,int n){
int s1=0;
int s2=0;
for(int i=0;i<n-1;i++){
if(A[i]<A[i+1]) { s1++;}
}

for(int i=0;i<n-1;i++){
if(A[i]>A[i+1]){ s2++;}
}

if(s1==(n-1)) return 1;
else if(s2==(n-1)) return 2;
else return 3;
}

int main(){
int n;
cin>>n;
int A[n];

for(int i=0;i<n;i++){ cin>>A[i];}
 cout<<endl;
cout<<isIncreasingDecreasing(A,n);
}
