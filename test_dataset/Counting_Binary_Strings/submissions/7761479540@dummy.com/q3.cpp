#include<iostream>
using namespace std;
int Count(int n, int k){
    int count;
    if(n == 0 || k == 0){
        return 1;
    }
    if (k == 1 && n == 1) return 1;
    if (n == k){
        return 0;
    }
    count = Count(n-1,k) + Count(n-2,k-1);
    return count;
}
int main(){
    int n, k;
    cin>> n >> k;
    cout << Count(n,k);
}