#include<iostream>
using namespace std;

int tower(int n, int k){
    if (n < k) return 0;
    else if (n == k and k <=3 and k > 0) return 1;
    else if (k == 0 and n > 3) return tower(n-2, k);
    else if (k == 0 and n <= 3 and n > 1) return 1;
    else if (k == 0 and n == 1) return 0;
    return tower(n-1, k-1) + tower(n-2, k) + tower(n-3, k);
}

int main(){
    int n, k;
    cin>>n>>k;

    cout<<tower(n, k);
}