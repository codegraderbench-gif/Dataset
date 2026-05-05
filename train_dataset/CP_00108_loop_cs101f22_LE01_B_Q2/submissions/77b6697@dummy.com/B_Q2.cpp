#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int n;
cin >> n;
int digits = log10(n)+1;
int d = 0; int f = 0;
for (int i = 0; i < digits && d==0; i++)
{
int r = pow(10,i+1);
d = (n%r)/pow(10,i);
f = i;
};
for (int i = f; i < digits; i++)
{
int r = pow(10,i+1);
d = (n%r)/pow(10,i);
cout << d;
};
}


