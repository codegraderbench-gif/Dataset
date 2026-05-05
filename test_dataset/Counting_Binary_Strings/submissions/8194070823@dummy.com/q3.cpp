#include <iostream>
using namespace std;

int count (int n,int k,int sum){
    if (n<k) return 0;
    if (n==1 && k==1) return 1;
    if (k==1) return n;
    sum=count(n-1,k,sum)+count(n-2,k-1,sum);
    return sum;
}

int main(){
    int n,k,sum=0;
    cin >> n >> k;
    sum=count(n,k,sum);
    cout << sum;
}