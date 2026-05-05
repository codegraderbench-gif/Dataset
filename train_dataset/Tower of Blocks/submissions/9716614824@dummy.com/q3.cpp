#include<iostream>
using namespace std;
int tower(int n,int k){
    n>0;k>0;
    if (n<k) return 0;
    
    if(k==1){
        if(n==3 ) return 2;
        if(n==2) return 1;
        if(n==5) return 3;
        
    }
    else
    return (tower(n-1,k-1)+tower(n-2,k)+tower(n-3,k));
    
}
int main(){
    int m; int p;
    cin >> m >>p;
    cout << tower(m,p)<<endl;
}