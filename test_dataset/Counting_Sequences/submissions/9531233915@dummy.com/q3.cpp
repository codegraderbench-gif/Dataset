#include<iostream>
using namespace std;
int counttheseq(int n,int k){
    if(k<=1 && n<=2){
        return 0;
    }
    return count=counttheseq((n-1)!/((n-1-k)! * (k)!)) + counttheseq((n)!/((n-k+1)! * (k-1)!))
}
int main(){
    int n; 
    int k; 
    cin>>n>>k;
    counttheseq(n,k);
    cout<<counttheseq(n,k);
    return 0;
}