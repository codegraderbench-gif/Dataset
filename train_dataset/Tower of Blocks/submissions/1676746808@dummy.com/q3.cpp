#include<iostream>
using namespace std;
int countblocks(int m, int n){
    if(m==n){
        return 1;
    }
    if(m==n+1){
        return 0;
    }
    if(n==0 && (m==2||m==3)){
        return 1;
    }
    if(m>0 && n==0){
        return countblocks(m-2,0) + countblocks(m-3,0);
    }
    if(m<n){
        return 0;
    }
return countblocks(m-1,n-1) + countblocks(m-2,n) + countblocks(m-3,n);
}

int main(){
    int m,n,p;
    cin>>m>>n;
    p = countblocks(m,n);
    cout<<p;
}