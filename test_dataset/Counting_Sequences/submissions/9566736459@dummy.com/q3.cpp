#include<iostream>
using namespace std;

int fun(int n,int k){
    if(n == 0 && k == 0) return 0;
    if((n == 1 && k == 1) || (n == 0 && k == 1) ||(n == 1 && k == 0)) return 1;
    if(k == 0) return 0;
    if(n == 0) return fun(n,k-1);
    return fun(n-1,k) + fun(n,k-1);
}


int main(){
    int n,k;
    cin >> n >> k;
    cout << fun(n,k);

}