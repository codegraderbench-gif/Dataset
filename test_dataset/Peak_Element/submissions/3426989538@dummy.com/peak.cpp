#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    int n,x;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    x=n-2;
    for(int i=n-1;i>=0;i--){
        cout<<v[i]<<' ';
        if(v[x]<v[i]&&i!=0&&i!=n-1) x=i;
    }
    cout<<endl;
    cout<<x<<endl;
}
