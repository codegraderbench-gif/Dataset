#include<iostream>
using namespace std;
int f(int n, int i , int jumps[]){
    if(i=n-2){
        return 1;
    }
    int my;
    if(jumps[i] > n-1-i){
      my = (n-1-i)*(n-i)/2 ;
    }
    else my = jumps[i] ;
    return f(n,i,jumps) = f(n,i+1,jumps) +  my;
}
int main(){
    int n;
    cin >> n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin >> jumps[i];
    }
return f(n,0,jumps) ;
}