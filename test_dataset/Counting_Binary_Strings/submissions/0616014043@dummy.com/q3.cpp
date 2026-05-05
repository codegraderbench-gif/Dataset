#include<iostream>
using namespace std;
int binary(int n,int k){
if(k>(n+1)/2) return 0;
if(n<0 || k<0) return 0;

if(n==0 && k>=n) return 1;
if(n==1) return 1;

   else { return binary(n-1,k)+binary(n-2,k-1);}
}
int main(void){
    int n,k;
    cin>>n>>k;
   cout<< binary(n,k);

}