#include<simplecpp>
main_program{

int n,r;
cin>>n>>r;

long double n1=n;

long double r1=r;
long double fact=1.0;
long double i1=1.0;
for(int i=1; i<=r;i++)
{
	i1=i;
	fact=fact*((n1-r1+i1)/i1);

}
cout<<fact;





}
