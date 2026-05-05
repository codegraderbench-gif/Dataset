#include<iostream>
using namespace std;
int main()
	{
		float  a,b;
		cin>>a>>b;
		if(a>=-10 && b>=-10 && a<=10 && b<=10 && (a-b)!=0)
		{cout<<(a*a*a*a*a-3*a*a*a*a*b+4*a*a*b*b*b-5*a*b*b*b*b+b*b*b*b*b)/(a-b);
		}
	
	
	}
