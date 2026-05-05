#include<iostream>
#include<vector>
using std::cin; using std::cout; using std::vector; using std::endl;
int main(){
    int n; cin>>n;
    vector<int> inp;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        inp.push_back(x);
    }
    for(int i=n-1;i>=0;i--){
        cout<<inp.at(i)<<" ";
    }
    cout<<endl;
    for(int i=1;i<n-1;i++){
        if(inp.at(i)>inp.at(i-1)&&inp.at(i)>inp.at(i+1)){
            cout<<i; break;
        }
    }
}