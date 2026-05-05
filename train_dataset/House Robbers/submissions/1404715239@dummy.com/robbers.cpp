#include<iostream>
using namespace std;
int Collect(int A[],int k){
 if(1>k>100) return 0;
 return Collect(A,k+2)+A[k];
}
int main() {
int k;
cin>>k;
int A[k];
cin>>A[k];
cout<<Collect(A,k)<<endl;
    return 0;
}