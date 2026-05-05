#include <iostream>
using namespace std;

int T(int n, int k) {
int t = T(n-1, k-1) + T(n-2, k) + T(n-3, k);
if(k>n || k < 0){ 
    t = 0;
}
if(k==n && n != 0) {
    t = 1;
}
if(k==0 && n==0){
    t = 0;
}
if()
     return t;
}
int main(){
int n, k;
cin >> n, k;

cout << T(n, k);

    return 0;
}