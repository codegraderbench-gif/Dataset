#include <iostream>
using namespace std;
int arrangements(int n, int k) {
    if(n<k || k<0) return 0;
    if(n==0) return 1;
    if(n==1) return (k==0? 0 : 1);
    if(n==2) return (k==1? 0 : 1);
    if(n==3) return (k==1? 2 : (k==2? 0 : 1));
    return arrangements(n-1, k-1) + arrangements(n-2, k) + arrangements(n-3, k);
}
int main() {
    int n, k;
    cin>>n>>k;
    cout<<arrangements(n, k)<<endl;
}