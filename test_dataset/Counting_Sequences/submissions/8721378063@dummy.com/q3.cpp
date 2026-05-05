#include <iostream>
using namespace std;

int numberways(int n, int k){
    if(k==0){
        return 0;
    }
    
    if(n==0 && k!=0){
        return 1;
    }
    
    return numberways(n-1, k) + numberways(n,k-1);}


int main(){
    int n, k;
    cin>>n>>k;
    cout<<numberways(n,k)<<endl;

    return 0;
}