#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> list;
    int n;
    cin >> n;
    list.resize(n);
    for(int i=0;i<n;i++) cin >> list[i];
    for(int i=n;i>0;--i){
        cout<<list[i-1]<<" ";
    }
    cout<<endl;
    for(int i=1;i<n-1;i++){
        if((list[i-1]<list[i]) && (list[i]>list[i+1])) cout<<i;
    }
}