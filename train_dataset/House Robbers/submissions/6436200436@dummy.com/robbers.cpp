#include<iostream>
using namespace std;
int Collect( int B[],int k){
    int n=sizeof(B)/4;
    if(k==n-1) return B[k];
    if(k>n-1) return 0;
    return Collect(B,k)=B[k]+ Collect(B,k+2);
    
}

int main(){
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
 cout<<Collect(A,0);
}