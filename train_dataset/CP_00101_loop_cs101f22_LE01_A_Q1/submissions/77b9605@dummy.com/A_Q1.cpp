#include<iostream>
#include<cmath>

using namespace std;

int main()
{
 
long  double  a,x,sume=0,sumo=0;
 int n;

 
 cin>>a>>x>>n;

long  double  sum=0;
 n=20;

if(a!=0 &&n>0)
{

 if(n%2 == 0)
    {
	for(int i=1; i<=n/2 ; i++)
	  {
	   int facval=1;

 	  	 for(int k=1; k<=2*i ; k++)
			facval=facval*k;

	  long double j= pow(x-a,2*i);
	  sume=sume+ ( (pow(-1,i)*j) /facval );

	  }

	sume=(sume+1)*sin(a);

	for(int i=1; i<=n/2 ; i++)
	 {
	  int facval=1;

		for(int k=1; k<=2*i-1 ; k++)
			facval=facval*k;

	long double j=pow(x-a,2*i-1);

	sumo=sumo + ( ( pow(-1,i+1)*j )/facval ); 

	}

 sumo=sumo*cos(a);
 sum=sumo+sume;

 cout<<fixed;
 cout.precision(6);
 cout<<sum;

long double t=fabs(sum-sin(a))/fabs(sin(a));

cout<<" "<<t;

    } 

}

}

