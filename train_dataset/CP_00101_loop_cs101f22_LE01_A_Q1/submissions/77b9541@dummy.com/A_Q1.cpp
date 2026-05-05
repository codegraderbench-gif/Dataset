#include<iostream>
#include<math.h>
using namespace std;
double factdiv(double term, int  n)
{
 for(int i =n;i>0;i--)
	term =term/i;
return term;
}
int main()
{ double x,a;
  int n;
 cin>>x>>a>>n;
double fx=sin(a);
double tp=0;
for(int i=0;i<=n;i++)
	{double term;
	switch(i%4)
	{
	case 0:term=sin(a);
		break;
	case 1:term=cos(a);
		break;
	case 2:term=-sin(a);
		break;
	case 3:term=-cos(a);
		break;
	}
	double add=(term)*pow(x-a,i);
	add=factdiv(add,i);//cant use factorial directly since even long long int cannot store 100!
	tp=tp+add;

	}
double err = abs((double)(tp-fx)/(double)fx);
cout<<fixed;
cout.precision(6);
cout<<tp<<" "<<err;



}
