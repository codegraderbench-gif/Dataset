#include <iostream>
using namespace std;
int main()
{
	int n,i;
	cin>>n;
	float sn=0.00,term=2.00,err;
	const float conv=2.00/3.00;
	
	for(i=1;i<=n;i++)
	{
		term=term/2;
		if(i%2!=0)	sn=sn+term;
		else		sn=sn-term;
	}
	if(conv>sn)     err=(conv-sn)/conv;
	else		err=(sn-conv)/conv;
	cout<<fixed;
	cout.precision(6);
	cout<<sn<<" "<<err;
}
