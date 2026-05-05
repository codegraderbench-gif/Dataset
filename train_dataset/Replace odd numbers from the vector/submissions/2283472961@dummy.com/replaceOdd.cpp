#include<iostream>
#include <vector>
using std::cin;
using std::cout;
using std::vector;

int main(){
    int x;
    cin>>x;
    vector<int>A(x);
    for (auto& p:A){
        cin>>p;
    }
    for (auto p=A.end()-1; p>=A.begin();p--){
        cout<<*p<<" ";
    }
    cout<<"\n";
    for (auto& p:A){
        if(p%2!=0){
            p=0;
        }
    }
    for (auto p:A){
        cout<<p<<" ";
    }
}