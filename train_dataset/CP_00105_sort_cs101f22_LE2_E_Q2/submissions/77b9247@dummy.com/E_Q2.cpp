#include<iostream>
using namespace std;

int sort(int A[], int n){
int p,r;
for(p=0; p<n; p++){
    for(r=0; r<n-1; r++){
       if(A[r]<A[r+1]){
        A[r+1]=A[r];
       }
     swap(A[r+1], A[p]);
}
}
return A[n];
}

int main{
int A[], n;
cin>>n;
for(int i=0; i<n; i++){
cin>>A[i];
}
 sort(A , n);
 int m = sort(int A[], int n);
cout<<m;
}
