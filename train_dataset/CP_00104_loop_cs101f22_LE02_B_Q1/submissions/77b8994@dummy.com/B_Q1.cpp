#include<iostream>
using namespace std;
double sqrt(double S, double epsilon)
{
	double root=0.0000001;
	double old=S;
	while(abs(old-root)>epsilon)
	{
		old=root;
		root=((root+(S/root))/2);
	}
	return root;
}
int main()
{
	double S, epsilon;
	cin>>S>>epsilon;
	cout << fixed;
	cout.precision(5); 
	cout<<sqrt(S,epsilon);
	return 0;
}