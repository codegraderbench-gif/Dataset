#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n,x;cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        cin>>x;v.push_back(x);
    }
    for(int i=n-1;i>=0;i--){
        cout<< v[i]<<" ";
    }
    cout<<endl;
    for(int i=1;i<=n-2;i++){
        if(v[i]>v[i-1]&&v[i]>v[i+1]){
            cout<<i;break;
        }
    }

}