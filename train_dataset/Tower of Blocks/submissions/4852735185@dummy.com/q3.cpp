#include<iostream>
using namespace std;

int kiszero(int n){
    if (n==1) return 0;
    if(n==2) return 1;
    if (n==3) return 1;
    else return kiszero(n-2)+kiszero(n-3);

}
int T(int n,int k){
    if ((n-1<=k)&&(n!=0)&&(n!=1)){ 
        return 0;
    }
    else if((n==k)){
        return 1;
    }
    else if((k==0)&&(n>=1)){
       kiszero(n);
    }
    else if(n>=3){return T(n-1,k-1) + T(n-2,k)+ T(n-3,k);}
    
}

int main(){
    int n;
    int k;
    cin>> n;
    cin>> k;
    cout<<T(n,k);
}