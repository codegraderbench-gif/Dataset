#include <iostream>
using namespace std;
int B(int n , int k){
    if(n==k && n==1) return 1;
    if(n==k && n!=1) return 0;
    return B(n-1,k)+ B(n-2,k-1);
    if (n<k) return 0;
    
}
int main(){
    int a;
    int b;
    cout << B(a,b);
}