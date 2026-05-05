#include<iostream>
#include<cmath>
using namespace std;
int main()
{
double a, x, y;
int n, i=1, factorial=1;
cin>>a>>x>>n;
y=x-a;
n/=10;
double taylor_sum=0, taylor_error, nth_different;
while(i<=n)
{
factorial*=i;
switch(i%4)
{
case 1: nth_different=cos(a); break;
case 2: nth_different=-sin(a); break;
case 3: nth_different=-cos(a); break;
case 0: nth_different=sin(a); break;
}
taylor_sum += ((y*nth_different)/factorial);
i++; y*=y;
}
taylor_error = abs(taylor_sum/sin(a));
taylor_sum+=sin(a);
cout<<fixed; cout.precision(6);
cout<<taylor_sum<<" "<<taylor_error<<endl;
}
