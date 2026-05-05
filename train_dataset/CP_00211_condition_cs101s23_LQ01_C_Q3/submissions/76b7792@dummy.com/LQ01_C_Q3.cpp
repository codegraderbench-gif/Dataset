#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	if(n<0&&n%2==0)
	        cout<<n/2;
	if(n<0&&n%2!=0)
		cout<<n*n;
	if(n>0&&n%2==0)
	{
		float x=n/3.0;
		cout<<x;
	}
	if(n>0&&n%2!=0)
		cout<<n*n*n;
	if(n==0)
		cout<<"00";
	return 0;
}
