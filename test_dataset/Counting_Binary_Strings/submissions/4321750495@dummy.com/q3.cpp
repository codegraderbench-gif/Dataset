#include <iostream>
#include <vector>
using namespace std;


int binarystring(int n, int k, int& m){
    if(n<0 || (n>1 && n<=k)){
        return 0;
    }
    else if((n==1 && k==1) ||(n==0 && k==0)){
        m++;
        return 0;
    }

    binarystring(n-1, k, m);
    binarystring(n-2, k-1, m);
    return m;
}


int main(){
    int n; 
    int k;
    int m=0;
    cin>>n>>k;
    binarystring(n,k,m);
    cout<<m;
}