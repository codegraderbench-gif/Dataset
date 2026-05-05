#include <iostream>
using namespace std;


int ways (int n, int k) {

    if (n<k) {
        return 0;
    }
    if (n<=0 || k<0) return 0;

    if (n==1 && k==1) return 1;
    if (n==2) {
        if (k==1) return 0;
        else return 1;
    }
    if (n==3) {
        if (k==1) return 2;
        else if (k==2) return 0;
        else return 1;
    }
    

    return (ways(n-1,k-1)+ways(n-2,k)+ways(n-3,k)) ;
}

int main(){
    int n, k;
    cin >> n >> k;

    cout << ways(n,k);
}