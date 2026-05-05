#include <simplecpp>
#include<iomanip>
main_program{
    double n,r=1,t=1,sum=0;
    cin >> n;
    while (r<(n+1)){
        t= t*(-1/r);
        sum = sum+t;
        r++;
    }
    cout << std::setprecision(6)<< sum*(-1);
    }