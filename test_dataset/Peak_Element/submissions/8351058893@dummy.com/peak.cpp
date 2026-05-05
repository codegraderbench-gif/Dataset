#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int v[n];
    for(int i=0;i<n;i++) cin>>v[i];
    for(int j=n-1;j>=0;j--) cout<<v[j]<<" ";
    cout<<endl;
    for(int i=1;i<n-1;i++) {
        if(v[i]>v[i-1] && v[i]>v[i+1]) {
            cout<<i;
            break;
        }
    }
}