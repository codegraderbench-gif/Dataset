#include<iostream>
#include<vector>

using namespace std;

int main(){
    int a;
    vector<int> v;
    while (cin >> a){
        v.push_back(a);
    }
    for(int i=(v.size()-1); 0<i; i--){
        cout << v[i] << " ";
    }
    cout << endl;
    for(int i=1; i<(v.size()-1); i++){
        if (v[i]>v[i+1]&&v[i]>v[i-1]){
            cout << i-1;
        }
    }
}