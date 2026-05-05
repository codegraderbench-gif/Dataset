#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(int i=0;i<n;i++){
        cout<<v[n-1-i]<<" ";
    }
    cout<<endl;

    for(int i=0;i<n;i++){
        if(v[i]%2!=0){
            v[i]=0;
        }
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}