#include<iostream>
using namespace std;
int nways(int jumps[],int a,int n){
    if (a>=n-1){
        return 0;
    }
    int m=0;
    for(int i=0;i<=jumps[a];++i){
        m+=nways(jumps,a+jumps[i],n);
    }
    return m;
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    for (int i=0;i<n;++i){
        cin>>jumps[i];
    }
    cout<<nways(jumps,0,n)<<endl;
}