
#include<iostream>
#include<bits/stdc++.h>
#include<cmath>
using namespace std;

double fact(int n) {
   double fact = 1;
    for(; n >= 1 ; n--) {
        fact = n * fact;
    }
    return fact;
}

double powerOfX(double x, double n)
{
    double output = 1;
    while(n > 0) {
         output *= x;
         n--;
    }
    return output;
}

int main(){
    float a, x;
    int n;
    cin >> a >> x >> n;
    double res;
    for(int i = 0; i < n; i++) {
        double term1 = pow(-1, i);
        double term2 = powerOfX(x, 2*i + 1);
        double term3 = fact(2*i + 1);
        res += (term1 * term2) / term3;
    }

    double error = abs(res - sin(a)) / abs(sin(a));

    cout << fixed;
    cout.precision(6);
    cout << res << " " << error;

    return 0;
}

