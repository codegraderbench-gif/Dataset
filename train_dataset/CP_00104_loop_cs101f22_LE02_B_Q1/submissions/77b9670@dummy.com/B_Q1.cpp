#include<iostream>
using namespace std;
float rec_sqrt(float x,int n)
{
		if (n == 1) return 1;

		if (n == 0) return x;
		float temp = rec_sqrt(x,n);
		if ((n+1) == 0) return temp*temp;
		else return temp*temp*n;
		}
		int main()
		{
		float x,S; int n;
		cout<<"enter x and n:"; cin>>x>>n;
		S=rec_sqrt(x,n);
		cout<<"S= " <<S;
		}