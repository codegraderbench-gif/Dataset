#include <iostream>
using namespace std;

int C(int n,int k){
    if(n==0 || k==0){
        return 0;
    }else if(n==1 && k==2){
        return 1;
    }else if(n>0 && k<0){
        return 0;
    }else if(n==1 && k==3){
        return 1;
    }else if(k==1){
        return n;
    }
    
    else return  C(n-1,k) + C(n,k-1);

     
}
int main(){
    int n;
    int k;
    cin>>n>>k;

    cout<<C(n,k);
}