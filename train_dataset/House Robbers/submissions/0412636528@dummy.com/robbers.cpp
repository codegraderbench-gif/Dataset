#include<iostream>
using namespace std;

int Collect(int n, int k, int A[]){
    if (k>=n) return 0;

}

int main(){
    int n;
    cin>>n;

    int A[n];
    for(int i=0; i<n; i++){
        cin>>A[i];
    }

    int a=0;
    int b=0;
    
    for(int i=0; i<n; i=i+2){
        a=a+A[i];
    }

    for(int i=1; i<n; i=i+2){
        b=b+A[i];
    }

    if (a>b){cout<<a;}
    else cout<<b;
    return 0;
}