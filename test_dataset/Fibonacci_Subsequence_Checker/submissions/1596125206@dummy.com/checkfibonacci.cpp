#include<iostream>
using namespace std;
int Fibonacci(int n){
    if(n>2){
        int p=Fibonacci(n-1);
        int q=Fibonacci(n-2);
        return p+q;
    }
    else if(n==2) return 1;
    else if (n==1) return 0;
}
int main(){
    int m,i=0,a=0,c=0; cin>>m; bool result =true;
    while(i<m){
        
        int k; cin>>k; 
        for(int j=0;j<20;j++){
            if(Fibonacci(j+1)==k) {
                result=true; break;}
            else{ 
                result=false; 
            }
        }
        if(!result){
            break;
        }
        if(a>=k && k!=1) result=false;
        else if(a==k && k==1 ){
            c+=1; if(c>1) result = false;
        }
        a=k;
        i+=1;
    }
    if(result) cout<<"true";
    else cout<<"false";
    return 0;
}