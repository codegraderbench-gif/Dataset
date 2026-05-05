#include<iostream>
using namespace std;


long long int nCr(long long int n, long long int r){
    long long int num=1,den=1;
    for(long long int i=0;i<r;i++){
        num*=(n-i);
        den*=i+1;
    }
    return(num/den);
}
long long int T(long long int n, long long int k){
    if(k>n){return 0;}
    if(n-k==5){return ((nCr(k+1, 2)+k+1)*2);}
    if(n-k==4){return (nCr(k+1, 2) + k+1);}
    if(n-k==3 || n-k==2){return (k+1);}
    if(n-k==1){return 0;}
    if(n==k){return 1;}
    return (T(n-1, k-1)+T(n-2,k)+T(n-3,k));
}


int main(){
    long long int n,k;
    cin>>n>>k;
    cout<<T(n,k);
    return 0;
}