#include<iostream>
using namespace std;

double collect(int k, int A[k]){
    if(k <=0){
        return 0;
    }
    else{
        return A[k] + collect( A[k-2], k+2);
    }
}
int main(){
    int k;
    cin>>k;
    int A[k];
    for(int i=0; i<k; i++){
        cin>>A[i];
    }
    int maxAmount = collect(k, A[k]);
    cout<<maxAmount<<endl;
}