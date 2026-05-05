#include<iostream>
using namespace std;
int type(int n,int k){
    if((n==k))return 1;
    if((n<k)||(n<=0)||(k<0)) return 0;
    
    return type(n-1,k-1)+type(n-2,k)+type(n-3,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    

    cout<<type(n,k)<<endl;

 return 0;
}