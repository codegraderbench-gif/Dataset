#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int n;
	cin>>n;
	bool flag;
	int i1=n%10;
	n=(n-i1)/10;
	int i2=n%10;
	n=(n-i2)/10;
	int i3=n%10;
	n=(n-i3)/10;
	int i4=n%10;
	n=(n-i4)/10;
	int i5=n%10;
	if (i5==i1 && i4==i2) flag=1;
	else flag=0;
	cout<<flag;

}
