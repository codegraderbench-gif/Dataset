#include <iostream>
using namespace std;
int B(int n,int k){

if(k==1 )
return n;

if(n<=k)
return 0;

// if(k==2 && n==3)
// return 1;


return B(n-1,k)+B(n-2,k-1);
}
int main(){
    int n,k;
    cin>>n;
    cin>>k;
    cout<<B(n,k);
    return 0;
}