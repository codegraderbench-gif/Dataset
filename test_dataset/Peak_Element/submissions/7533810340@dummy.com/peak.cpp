#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i = 0; i<vec.size(); i++) cin>>vec[i];
    for(int i = vec.size()-1; i>0; i--) cout<<vec[i]<<" ";
    cout<<vec[0]<<endl;
    for(int i = 1; i<vec.size()-1; i++) {
        if((vec[i]>vec[i-1]) && (vec[i]>vec[i+1])) {
            cout<<i<<endl;
            break;
        }
    }
}