#include <iostream>
#include <vector>
using namespace std;

int main (){
    int n; cin >> n;
    vector <int> v (n);

    for (int i = 0; i <n; i++)
        cin >> v[i];
    
    int x; cin >> x;
    int s = 0;

    for (auto p = v.end()-1; p>=v.begin(); p--) {
        cout << *p << " ";
        if (*p > x) s += *p;
    }
    cout << endl << s;
}