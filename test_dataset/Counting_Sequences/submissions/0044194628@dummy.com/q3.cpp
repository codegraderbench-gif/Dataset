#include <iostream>
using namespace std;
int count(int n, int k){
    int ways;
    if(n==0 || k==0) return 1;
    else{
        return count(n-1, k) + count(n, k-1);
    }
}
int main(){
    int n, k;
    cin>>n>>k;
    cout<<count(n, k)/2;
}