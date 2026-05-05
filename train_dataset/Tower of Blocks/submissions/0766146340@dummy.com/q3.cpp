#include<iostream>
using namespace std;
int tB(int n, int k){
    if(k==n-1 || n<k) return 0;
    if(n<0 || k<0) return 0;
    return tB(n,k)=tB(n-1,k-1)+tB(n-2,k)+tB(n-3,k);
}
int main(){
    int n,k;
    cin>> n >> " " >> k;
    cout<< tB(n,k)<<endl;
}