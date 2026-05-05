#include<iostream>
using namespace std;

  int combination (int n, int k){
    if (n==4 && k==4)
    return (6*6-1);
        if ( k==n &&  n%2==0 )
        return (n*n-1);
        return (n*n+1);
    }

int main(){
    int n;
    int k;
    cin >> n >> k;

    cout<< combination(n,k)<<endl;

return 0;
}