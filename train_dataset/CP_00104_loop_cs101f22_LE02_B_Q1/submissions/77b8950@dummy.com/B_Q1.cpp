#include<iostream>
using namespace std;

int main()
{
	int n,x1=0,x2=1;
	cin >> n;
	double sn=0,re=0;
	double psi=3.35989;
	for(int i=1;i<n;i++)
	{
		int temp =x2;
		x2=x1+x2;
		x1=temp;
		sn+=1.0/x1;
	}
	re=(psi-sn)/psi;
	cout << fixed;
	cout.precision(5);
	cout << sn << "\n" << re;
}
