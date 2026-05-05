#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,max=0,k=0;
    cin>>n;
    int L[n];
    for(int i=0;i<n;i++){
        cin>>L[i];
    }
    for(int i=n-1;i>=0;i--){
        cout<<L[i]<<" ";
        if(i!=0 && i!=n){
            if((L[i]>=L[i-1] && L[i]>=L[i-1]) ){
                max=(max>L[i]?max:L[i]);
            }
        }
        if(max==L[i]) k=i;
    }
    cout<<endl;
    cout<<k;
}