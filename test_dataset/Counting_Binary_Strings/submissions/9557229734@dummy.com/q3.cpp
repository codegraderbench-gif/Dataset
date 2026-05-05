#include<iostream>
using namespace std;
int countBinaryStrings(int n, int k){
    if(k<0) {return 0;}
    if(n==0) {return (k==0)?0:1;}
    if(n<k) {return 0;}
        return countBinaryStrings(n-1,k)+countBinaryStrings(n-2,k-1);
}
int main(){
    int n,k;
    cin>>n>>k;
    int noofstrings=countBinaryStrings(n,k);
    cout<<noofstrings;
}