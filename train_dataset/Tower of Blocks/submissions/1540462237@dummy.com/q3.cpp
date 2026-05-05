#include <iostream>
using namespace std;

int tower(int n, int k){
    if (k<0 || n<0) return 0;
    if (n<k) return 0;
    if (n==k) return 1;
    if (k == 0 && n!=1) return 1;

    int a = 0;
    a += tower(n-1,k-1);
    a += tower(n-2,k);

    a += tower(n-3,k);




    return a;
}

int main(){
    int n,k;
    cin >>n >> k;
    cout << tower(n,k);

}