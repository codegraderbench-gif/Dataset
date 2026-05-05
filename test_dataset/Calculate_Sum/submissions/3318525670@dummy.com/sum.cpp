#include<iostream>
#include <vector>
using namespace std;
int main(){
    int n, temp;cin>>n;
    vector<int> mylist = {};
    for (int i = 0; i < n; ++i) {
        cin>>temp;
        mylist.push_back(temp);
    }
    int x, sum = 0;
    cin>>x;
    for(auto z = mylist.end(); z!=mylist.begin(); ) cout<<*(--z)<<' ';
    cout<<endl;
    for(auto y: mylist){
        if(y>x) sum+=y;
    }
    cout<<sum;
}