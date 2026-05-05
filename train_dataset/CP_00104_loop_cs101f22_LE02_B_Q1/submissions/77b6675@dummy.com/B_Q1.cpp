#include<iostream>
#include<cmath>
using namespace std;
double root(double s)
{double x=1;
double y=(1+s)/2.0000000;
double eps=0.00001;
while(y-x>=eps||x-y>=eps)
{y=x;
x=(x+s/x)/2.0000000;
}
return x;
}
int main(){
double s;
cin>>s;
cout << fixed;
cout.precision(5);
cout<<root(s);
}
