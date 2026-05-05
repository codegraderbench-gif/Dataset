#include <iostream>
 using namespace std;
       
    int count( int n, int k){
    //if(k==0){
    //    return 1;
    //}
    if(k==1){
        return n;
    }
    else if(n==1 && k>0){
        return  1;
    }
    

    else {
        return count(n,k) = count(n-1,k) + count(n,k-1);
    }
    
    }
int main(){
    int n;
    int k;
    cin>>n>>" ">>k;

    cout<<count(n,k);

    return 0;
}