#include<iostream>
using namespace std;
int B (int n,int k){
    if(n%2==0){
        if(k>n/2){return 0;}
    }
    else {if (k>(n+1)/2)return 0;}

if(n==0 && k!=0){return 0;}
if(n==0 && k==0)return 1;
if(n==1 && k==1)return 1;


return B(n-1,k)+B(n-2,k-1);
}
int main(){
int a;int b;
cin>>a>>b;
cout<<B(a,b);

}
