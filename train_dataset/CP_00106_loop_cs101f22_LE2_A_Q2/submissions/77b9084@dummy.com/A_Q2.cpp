#include<iostream>
#include<cmath>0

using namespace std;
int main(){
int n;
cin>>n;
	int A[n-1];
for (int i=0;i<(n-1);i++) A[i]=i+2;
	
for(int i=1;i<n-1;i++)	if (A[i]%2==0) A[i]=0;
	
for (int i=0;i<n-1;) {while (A[i+1]==0) i++;
	i=i+1; 
	for (int j=i+1;j<n-1;j++)  if(A[j]%A[i]==0) A[j]=0;}
	int j=0;
for(int i=0;i<n-1;i++) if (A[i]!=0) {j++; cout<<A[i]<<" "; if (j%5==0) cout<<endl;}

	
	
	
	
	
	
	
}