#include<iostream>
#include<vector>
using std::cin; using std::cout; using std::endl; using std::vector;

int main(){
    int n; cin >> n;
    vector<int> vec = {};

    for(int i = 0; i < n; i++){
        int a; cin >> a; 
        vec.push_back(a);
    }

    for(int i = n-1; i >= 0; --i){
        cout << vec.at(i) << " ";
    }

    cout << "\n";
    for(int i = 1; i < n-1; i++){
        if((vec.at(i) > vec.at(i-1)) && (vec.at(i) > vec.at(i+1))){
            cout << i;
            break;
        }
    } 
}