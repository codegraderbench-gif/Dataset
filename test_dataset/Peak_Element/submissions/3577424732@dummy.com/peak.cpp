#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> v, peak;
    int x;
    for(int i = 0; i < n; i++){
        cin >> x;
        v.push_back(x);
    }
    int next;
    for(int i = n-1; i > 0; i--){
        if(i == n-1) cout << v[n-1] << " ";
        else{
            cout << v[i] << " ";
            if(v[i] > v[i-1] && v[i] > v[i+1]) peak.push_back(i);
        }
    }cout << v[0] << endl;
    for(int i = peak.size(); i > 0;){
        cout << peak[--i];
    }
}