#include<iostream>
using namespace std;
#include<cmath>

double root(double S)
{
    double eps = (float)1.0/1000000;
    double x1 = 1;
    double x2 = (x1+(S/x1))/2;
    while(fabs(x2-x1)>eps)
    {
            x1 = x2;
            x2 = (x1+S/x1)/2;
    }
    return x2;
}

int main()
{
    cout<<fixed;
    cout.precision(5);
    double S; cin >> S;
    cout << root(S);
}
