#include<iostream>
using namespace std;
int main(){
    int n,l;
    cin>>n;
    l=n;
    int k,c=0,c1=0;
    int f0=0,f1=1,f2=1;
    for(cin>>k;l>0;cin>>k,l=l-1){
        if (k==0 && l==n) c=c+1;
        else if (k==1 && ((l==n) ||(l==n-1) ||((l==n-2) && ((k!=f0) || (f0==f1))))){
            c=c+1;
            c1=c1+1;
        } ;
        for(;k>=f2;){
            
            f0=f1;
            f1=f2;
            f2=f1+f0;
            

        }
        if (k==f1 && k!=f0) c=c+1;
    

    }
    if (c==n && c1<3)cout<<"true";
    else cout<<"false";


}