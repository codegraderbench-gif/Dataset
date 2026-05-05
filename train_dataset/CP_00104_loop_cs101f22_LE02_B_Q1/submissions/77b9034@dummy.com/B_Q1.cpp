#include<iostream>
#include<cmath>
using namespace std;


double acc(int n, int s, double x0){
    if (n==1) return x0;
    x0= acc(n-1,s,(x0+ (double)s/x0)/2);
}


void sqr(int s, double eps){

    
    int n=1;
    double ans;
    while (abs(acc(n+1,s,1)-acc(n,s,1))>eps){
        ans= acc(n+1,s,1);
        n++;
    }
    cout<<fixed;
    cout.precision(5);
    cout<<ans;
}
int main()
{
   int s;
   double eps;
   cin>>s>>eps;
   sqr(s,eps);
}
