#include<iostream>
using namespace std;
int now(int i,int s,int n,int j[n]){
    for(i;i<n;i++){
        for(int j=i+1;i<n;i++){
            s=s+A[i]+return now(i,s;int n,int j[n]);
    }
    return s;
}
int main(){
    int n;
    cin >>n;
    int jumps[n];
    for(int i=0;i<n;i++){
        cin >> jumps[i];
    }
    cout << now(0,0,n,jumps);
}
