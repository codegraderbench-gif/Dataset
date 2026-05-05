#include <iostream>
using namespace std;
int ways(int n,int k){
    
    if(n<3)return ways(n-1,k-1)+ways(n-2,k);
    if(n<2) return ways(n-1,k-1);
    if(n<1) return ways(n-1, k-1);

    return ways(n-1,k-1)+  ways(n-2,k)+ ways(n-3,k);
    
}
int main(){
    int n,k
    cin>>n;
    cin>>k;
    ways(int n, int k);
    cout<<ways();
}