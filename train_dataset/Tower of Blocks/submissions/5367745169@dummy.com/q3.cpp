#include <iostream>
using namespace std;

int main(){
    int n, k;
    cin >> n >> " ">> k ;
    cout << count(n,k) ;

}

int count (int n, int k){
    if ( n<=k) return 1;
    else return count(n-1,k)+ count(n-2,k) + count(n-3,k);
}