#include<iostream>
using namespace std;

int isIncreasingDecreasing (int *A, int n){
    int w = 0;
    bool k = true;
    int a=0;
    int b=0;

    if(A[0]<A[1]){
        for(int i=0; i<n;i++){
            if(A[i]<A[i+1] && k){
                k = true;
                a=1;
                b=0;
            }else{
                k = false;
                a=0;
            }
        }
    }
    k = true;
    if(A[0]>A[1]){
        for(int i=0; i<n;i++){
            if(A[i]>A[i+1] && k){
                k = true;
                a=0;
                b=1;
            }else{
                if(!(i==(n-1))){
                    k = false;
                    b=0;
                }
            }
        }
        
    }
    if(a==1 && b==0){
        w=1;
    }else if(a==0 && b==1){
        w=2;
    }else if(a==0 && b==0){
        w=3;
    }
    return w;
}




int main(){
//getting vals
    int n;
    cin>>n;
    int A[n];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
//execute
    int k = isIncreasingDecreasing (A,n);
    cout<<k;
}