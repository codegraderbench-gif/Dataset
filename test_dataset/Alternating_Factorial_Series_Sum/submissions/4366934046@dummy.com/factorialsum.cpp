#include<iostream>
#include<iomanip>
using namespace std;
int main(){
        float term = 1;
        float out = 0;
        int n; cin >> n;
        for (int i = 1; i<=n; i++){
                out += term;
                term = -term/(i+1);
        }
        cout << setprecision(6) << fixed << out;
}
