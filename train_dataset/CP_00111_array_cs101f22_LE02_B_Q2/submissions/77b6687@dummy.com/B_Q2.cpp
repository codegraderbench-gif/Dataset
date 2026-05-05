#include<iostream>
using namespace std;

int main(){
  int n;
  cin>>n;
 int A[n];
 int B[n];
for(int i=0;i<n;i++){
   B[i]=0; 
   }
for(int i=0;i<n;i++){
    cin>>A[i];
    }
for(int i=0;i<n;i++){
   for(int j=i;j<n;j++){
        if(A[i]==A[j])
	{B[i]++;}
       }
      }
  int max=0;
  for(int i=0;i<n;i++){
      if(B[max]<=B[i])
      {max=i;}
}
    cout<<A[max]<<" "<<B[max];
}
