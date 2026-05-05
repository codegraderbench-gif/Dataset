#include<iostream>
#include<cmath>
using namespace std;

int main()
{
double a;
double x;
int n;
cin>>a>>x;
cin>>n;
double ea=0.0;
int i=0;
while(i!=n)
{
i++;
int odd=2*i-1;float term=1.0;
for(int j=1;j<=odd;j++)
{
term=term*a/j;
}
if(i%2==1)
ea=ea+term;
else
ea=ea-term;
}
double rel=fabs((ea-sin(a)))/fabs(sin(a));
cout<<ea<<"\n";
cout<<rel;
return 0;

}
