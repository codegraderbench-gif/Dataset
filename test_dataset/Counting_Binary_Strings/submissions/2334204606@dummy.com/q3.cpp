#include <iostream>
using namespace std;
int CBi(int n, int k){
    if(n<k) return 0;
    else if(n==1 & k==1) return 1;
    else if(n==0 & k==0) return 1;
    else return(CBi(n-1,k)+CBi(n-2,k-1));
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<CBi(n,k);
}