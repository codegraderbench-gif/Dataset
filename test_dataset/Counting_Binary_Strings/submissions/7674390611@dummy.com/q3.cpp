#include<iostream>
using namespace std;
int Combination(int n, int k){
    if(k==0 || k==n)
    return 1;
    else
    return Combination(n-1,k)+Combination(n-2,k-1);
}
int fac(int k){

if(k==1)
return 1;
else
return k*fac(k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    if(Combination(n,k)>fac(k)/2)
   cout<<Combination(n,k)-fac(k)/2<<endl;
   else
   cout<<"0"<<endl;
}
