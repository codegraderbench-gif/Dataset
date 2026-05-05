#include <iostream>
using namespace std;

int main()
{
	int num,a=0,b=0;
	cin>>num;

	for(int d=2;d<num;d++)
	{
		if(num%d==0)
		{
			cout<<d<<endl;
			a=d;
			while(num%d==0) num=num/d;
		}
		b=d;
	}

		if(a!=b)cout<<b+1;
}
