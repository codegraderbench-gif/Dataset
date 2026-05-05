#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int> A;
    for(int i=0;i<n;i++){
        int v;cin>>v;
        A.push_back(v);
    }
    for(int i=n-1;i>=0;--i){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    int sum=0;int x;cin>>x;
    for(int i=0;i<n;i++){
        if(A[i]>x){sum+=A[i];}
    }
    cout<<sum<<endl;
}