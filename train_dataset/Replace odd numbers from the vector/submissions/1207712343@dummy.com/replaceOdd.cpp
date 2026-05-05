#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> V, E;
    int N, inp;
    cin >> N;
    for(int i = 0; i < N; i++){
        cin >> inp;
        V.push_back(inp);
        E.push_back(((inp%2 == 0) ? inp : 0));
    }
    for(int i = N-1; i >= 0; i--){
        cout << V[i] << " ";
    }
    cout << endl;
    for(int i = 0; i < N; i++){
        cout << E[i] << " ";
    }
}