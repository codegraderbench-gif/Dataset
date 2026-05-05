#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> v;
    for(int i=0; i<n; i++){
        int m;
        cin>>m;
        v.push_back(m);
    }
    int f;
    cin>> f;
    int sum=0;
    for (int i=0; i<n; i++){
        if(v[i]>f) {
            sum= sum + v[i];
        }
    }
    for(int i=(n-1); i>-1; i--){
        cout<<v[i]<<" ";
    }

    cout<<endl<<sum;
}