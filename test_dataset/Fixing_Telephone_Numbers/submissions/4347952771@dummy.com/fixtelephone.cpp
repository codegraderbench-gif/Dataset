#include <iostream>
using namespace std;

int main (){
        int a, b;
        cin >> a >> b;
        int n = (a+b) / 1000;

        if (n == 1 || n == 3 || n == 4) cout << 21590000 + a + b;
        else if (n == 5 || n == 7 || n == 8) cout << 25760000 + a + b;
        else cout << "invalid";
}