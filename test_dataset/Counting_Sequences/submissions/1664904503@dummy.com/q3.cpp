#include <iostream>
#include <vector>
using namespace std;
int C(vector <int> vec, int n, int k){
    if(k==0) return 1;
    if(n==1) return 1;
    return C(vec,n-1, k) + C(vec,n, k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    vector <int> vec;
    for(int i=0; i<n; i++) vec.push_back(i+1);
    cout<<C(vec, n, k);
}