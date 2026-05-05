#include <iostream>
using namespace std;

int B(int n,int k){
    if (n==1&& k==1)
    return 1;
    if (k==0 && n==0)
    return 1;
    if (n<=k)
        return 0;
    
    else
    return (B(n-1,k)+B(n-2,k-1));
}
int main(){
    int x,y;
    cin >>x>>y;
    cout << B(x,y);
}