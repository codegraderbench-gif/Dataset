#include<simplecpp>
main_program
{ double k;  double x=0.75;
	cin>>k;
	repeat(20)
	{ x= x-(sin(x)-k)/cos(x);
	}//using newton raphson method to calculate sin inverse k
  cout<<fixed; cout.precision(3);
  cout<<x;
}
