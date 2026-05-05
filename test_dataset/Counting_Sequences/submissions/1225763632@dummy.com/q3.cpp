#include<iostream>
using namespace std;
int count(int n , int k);
int main(){
    int n,k;
    std::cin >> n >> k;
    
}
int x=0;
int count(int n , int k){
    
    if(n>1){
        
        count(n-1,k);
        

    }
    if(k>1){
        
        count(n,k-1);
    }
    else{
        return 1;
    }
}