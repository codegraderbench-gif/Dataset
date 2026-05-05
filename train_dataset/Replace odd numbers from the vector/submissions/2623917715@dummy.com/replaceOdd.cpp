#include<iostream>
using namespace std;
int main(){
    int N ; cin>>N;
    int A[N];
    for(int i=0;i<N;i++){cin>>A[i];}
    for(int i = N-1 ; i>-1 ; i--){cout<<A[i]<<" ";}
    cout<<endl;
    for(int i=0;i<N;i++){if(A[i]%2!=0)A[i]=0;}
    for(int i=0;i<N;i++){cout<<A[i]<<" ";}

}