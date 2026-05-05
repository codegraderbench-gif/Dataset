#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n, s=1; cin >> n;
    float sum=0;
    for (int i=1;i<=n;sum+=float((i%2)*2-1)/s, s*=++i);
    cout << fixed << setprecision(6) << sum << "\n";
}