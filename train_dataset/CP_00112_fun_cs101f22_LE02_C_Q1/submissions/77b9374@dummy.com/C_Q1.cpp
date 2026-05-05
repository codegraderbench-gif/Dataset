#include<iostream>
using namespace std;
int isIncreasingDecreasing(int *A,int n)
        {
int i=0;

 while(i<n){int k=i+1;
          if(A[i]<A[k]) i++;
           else return 3;
            }
         return 1;

while(i<n){int r=i+1;
            if(A[i]>A[r]) i++;
            else return 3;
    }return 2;}
int main(){
int n;
cin>>n;
int A[n];

for(int j=0; j<n; j++){
          cin>>A[j];
                       } 
int ans;
ans=isIncreasingDecreasing(A,n);
cout<<ans;
   }
