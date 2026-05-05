#include<iostream>
#include<string>
using namespace std ;
int number(int n,int k,string s ){
    if(k<(n/2)){
        return 0; 
    }
    else{
        return number(n, k) = number(n-1, k) + number(n-2, k-1)
    }    
}
int main (){
    int a,b;
    string s={};
    cin>>a>>b;
    cout<<number(a,b,s);
}
