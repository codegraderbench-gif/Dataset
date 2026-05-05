#include<iostream>
using namespace std;
int f(int a,int b[],int k,int n){
    int s=0;
       if(a==0 && k==1){
             return 1;
       }
       if(a==0 && k==0){
            return 0;
       }
       for(;a>0;a--){
        if(b[a]>=n-a){
         s=s+f(a-1,b,k,n);
        }
       }
       return s;
    }//not able to use the value of n in function.
int main(){
    int n,p;
    cin >> n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin >> jumps[i];
    }
    if(jumps[0]<n){
        p=0;
    }
    else{
        p=1;
    }
    f(n,jumps,p,n);
}
    
