#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int> array;
    int a;
    for(int i=0;i<n;i++){
        cin>>a;
        array.push_back(a);
    }
    int k;cin>>k;
    int ans=0;
    for(int i=n-1;i>=0;i--){
        cout<<array[i]<<" ";
        if(array[i]>k){ans+=array[i];}
    }
    cout<<endl;
    cout<<ans;
}