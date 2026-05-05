#include <iostream>
using namespace std;

int binary(int n,int k){
    if((n==2*k-1 && n>0) || k==0 || (k==0 && n==0)) return 1;
    else if(n<2*k-1) return 0;
    else{
        return binary(n-1,k)+binary(n-2,k-1);
    }
}
int main(){
    int n,k;
    cin >> n >> k;
    cout << binary(n,k) ; 
}