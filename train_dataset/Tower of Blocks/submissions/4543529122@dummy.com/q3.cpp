#include <iostream>
using namespace std;

int tower(int n , int k){
    int s = 0;
    //base case 
    if(n<0 || k <0) return 0;
    if(n==k) return 1;
    if(n<k) return 0;
    if(n-k==1) return 0;
    s +=tower(n-1,k-1)+tower(n-2,k) + tower(n-3,k);
    return s;
}

int main(){
    int n,k;
    cin>>n>>k;
    cout<<tower(n,k)<<endl;
}