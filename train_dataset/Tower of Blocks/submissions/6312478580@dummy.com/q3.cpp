#include<iostream>
using namespace std;
int count_towers(int n,int k){
    if(n<k){
        return 0;
    }
    if(n==k){
        reurn k;
    }
    if(n>k){
        return count_towers(n-k,0);
    }
    
}
int main(){
    int n;
    int k;
    cin >> n >>k;
}