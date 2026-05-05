#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int L[n];
for(int i=0;i<n;i++){
    cin>>L[i];
}
for(int i=(n-1);i>=0;i--){
    cout<<L[i]<<" ";
}
for(int i=1;i<(n-1);i++){
    if((L[i-1]<L[i])&&(L[i]>L[i+1])){
        cout<<endl<<i;
        
    }
}
return 1;
}

