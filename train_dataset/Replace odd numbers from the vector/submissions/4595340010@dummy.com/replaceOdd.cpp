#include<iostream>
#include<vector>
using std::cin; using std::cout;
using std::endl; using std::vector;
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0; i<v.size(); i++){
        cin>>v[i];
    }
    for(int i=(v.size()-1); i>=0; i--){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<v.size(); i++){
        if(v[i]%2 != 0){
            v[i]=0;
        }
    }
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
}