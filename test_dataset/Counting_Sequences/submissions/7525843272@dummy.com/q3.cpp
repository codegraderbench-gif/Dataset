#include <iostream>
using namespace std;

int sequence(int n , int k){
    int a = 1;
    if (n==1&k==0) return (1);
    if (n<0 & k < 0) return 0;
    if (n>=0 & k>=0){
    return sequence(n-1,k) + sequence(n,k-1);
    }
}
int main (){
    int n , k;
    cin >> n;
    cin>>k;
    cout << sequence(n,k);
}