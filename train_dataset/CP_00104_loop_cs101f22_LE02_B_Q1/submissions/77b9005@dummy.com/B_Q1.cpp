#include<bits/stdc++.h>
using namespace std;
double f(double S,double epsilon)
{
double x=S/3;
while(fabs(((S/x)-x)/2)>epsilon)
{
x=(x+(S/x))/2;
}

return x;
}
int main()
{
double S;double epsilon;
cin>>S>>epsilon;
cout<<f(S,epsilon);
return 0;
}
