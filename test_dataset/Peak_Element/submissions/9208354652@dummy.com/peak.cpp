#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> x;
    int t;
    bool f = true;
    for(int i = 0; i<n; i++){
        int d;
        cin >> d;
        x.push_back(d);
        if((i>1) && f){
            if((x[i]-x[i-1] < 0)&&(x[i-1]-x[i-2] > 0)){
                f = false;
                t = i-1;
            }
        }
    }
    for(int i = 0; i<n; i++){
        cout << x[n-1-i] << " ";
    }
    cout << endl;
    cout << t << endl;
}