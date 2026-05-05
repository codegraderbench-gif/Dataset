#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n; cin >> n;
    vector <int> v(n);
    bool flag[3]={true,true,true};
    char out[3]={'B','A','D'};
    cin >> v[0];
    for (int i=1;i<n;i++) {
        cin >> v[i];
        if (v[i]!=v[i-1])
            flag[0]=false;
        if (v[i]<v[i-1])
            flag[1]=false;
        if (v[i]>v[i-1])
            flag[2]=false;
    }
    for (int i=n-1;i>=0;cout << v[i--]<<" ");
    cout << "\n";
    for (int i=0;i<3;i++) {
        if (flag[i]) {
            cout << out[i];
            return 0;
        }
    }
    cout << 'N';
}