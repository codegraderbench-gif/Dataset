#include <iostream>
using namespace std;
int fact(int n){
    if (n<=0){
        return 1;
    }
    return n* fact(n-1);
}
int main(){
    int n ,k;
    cin >> n >> k;
    if ((n+1)/2 <= k){
       cout << fact(n-k+1)/(fact(k))*(fact(n-(k+k)+1));
        
    }
}