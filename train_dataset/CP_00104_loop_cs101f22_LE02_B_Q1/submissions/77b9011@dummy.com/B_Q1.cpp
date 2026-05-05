#include <iostream>
#include <cmath>
using namespace std;

double myroot(double s, double e)
{double x0=4.00000, x1, y;

do {	x1=(x0+s/x0)/2;
	y=x0;
	x0=x1;
}while (fabs(y-x1)>=e);

return y;
}

int main()
{double e, s;
cin>>s>>e;
cout<<fixed;
cout.precision(5);
cout<<myroot(s, e);
return 0;
}
