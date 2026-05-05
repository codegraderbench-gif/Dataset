#include<iostream>
using namespace std;
int main()
{
float a, b , exp;
cin>>a>>b;

if(a!=b && a>=-10 && b<=10)
{
       	exp= (a*a*a*a*a - 3*a*a*a*a*b + 4*a*a*b*b*b - 5*a*b*b*b*b + b*b*b*b*b)/(a-b);
	cout<<exp;
}

else
{
    cout<<" ";
}

}
