#include <iostream>
using namespace std;
int B(int n,int k){

    if(n==1 && k==1) return 1;
    if(n==0 && k==0) return 1;
    if(n<=k || n<0 || k<0) return 0; 
    else{
        return B(n-1,k)+B(n-2,k-1);
    }
}
int main(){
    int n; int k;
    cin>>n; cin>>k;
    cout<<B(n,k);
}