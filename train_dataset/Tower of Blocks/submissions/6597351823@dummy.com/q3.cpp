#include<iostream>
using namespace std;

int countways(int n,int k){
    if (k<0) return 0;
    if (n==0) return 0;
    if (n<k) return 0;
    if (n==k) return 1;
    if(n==1 && k==0) return 0;
    if (n==2 && k==0) return 1;
    if (n==3 && k==0)return 1;
    if (n==2 && k==1) return 0;
    if  (n==3 && k==1) return 2;
    if (n==3 && k==2) return 0;
    
    
   return countways(n-1,k-1)+countways(n-2,k)+countways(n-3,k);
}




int main() {
    int n;
    int k;
     cin>>n>>k;
    cout<< countways(n,k);
}