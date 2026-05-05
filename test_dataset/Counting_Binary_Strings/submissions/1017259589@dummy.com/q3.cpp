#include<iostream>
using  namespace std;
int B(int n,int k){ 
    if(k<0)return 0;
   if(n==1 && (k==1 || k==0))return 1;
   return B(n-1,k)+B(n-2,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    int res=B(n,k);
    cout<<res<<endl;
}