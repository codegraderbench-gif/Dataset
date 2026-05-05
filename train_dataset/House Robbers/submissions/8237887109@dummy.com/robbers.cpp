#include <iostream>
using namespace std;
int Collect1(int A[],int N){
    return A[N] + Collect1(A,N+2);
}
int Collect2(int A[],int N){
    return Collect2(A,N+1);
}
int main(){
    int N,a,b;
    cin>>N;
    int A[100]={};
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    a=Collect1(A,N);
    b=Collect2(A,N);
    if (a>b){
        cout<< a;
    }
    else {
        cout<< b;
    }
}