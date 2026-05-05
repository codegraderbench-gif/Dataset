#include<iostream>
using namespace std;
int f(int n){
        if(n==0) return 0;
        else if(n==1) return 1;
        else return f(n-1)+f(n-2);}
int main(void){
         int m,k;
         cin>>m;
        for(int i=0;i<m;i++){ int x,n=0; cin>>x; while(x>f(n)){n++;}
                              if(x<k){ cout<<"false"; return 1;}
                              if (x!=f(n)){cout<<"false"; return 1;}
                              k=x;
                              }



cout<<"true";
}