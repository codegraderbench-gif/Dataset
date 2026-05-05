#include <iostream>
using namespace std;

int doit(int n, int k){
    if(k<0){return 0;}
    else if(n<=0){return 0;}
    else if(n==2 && k==0){return 1;}
    else if(n==1 && k==0){return 0;}
    else if(n==1 && k==1){return 1;}
    else if(n==k){return 1;}
    else if(n<k){return 0;}
    else{
    return doit(n-1,k-1) + doit(n-2,k) + doit(n-3,k);
    }
}
int main(){
    int n,k;
    cin>> n>>k;
    cout<< doit(n,k);
}