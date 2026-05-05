#include <iostream>
using namespace std ;
int countBinaryStrings(int n,int k, int prev){
    if (k<0) return 0;
    if ( n==0) return (k==0)? 1:0;

    if (prev==1)
       return countBinaryStrings(n-1,k,0);
       return countBinaryStrings(n-1,k,0) +countBinaryStrings(n-1,k-1,1);
}
int main(){
    int n,k;
    cin >>n>>k;
    int result= countBinaryStrings(n,k,0);
    cout<< result << endl;
    return 0;
}