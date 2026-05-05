#include<iostream>
#include<cmath>
using namespace std;

int fact (int x){
int i=1, j=1;
if ( x==0 || x==1 )
{
	return 1;
}
else{

for ( int it=0; it<x; it+=1 )
{
	i=j*i;
	j++;
}
return i;

}

}
int main(){
long double a, x, n, fx, L=1, i=2, j=1;
cin>>a>>x>>n;
cout<<fixed;
cout.precision(6);
fx= sin(a);

while(i<n+1)
{
	if (int(i)%2==1 && int(i)%3!=0)
	{
		long double k = sin(a), z;
		for(int it=0; it<i; it+=1 )
		{
			j=j*(x-a);
		}

		z= (j*k)/ fact(i);
		fx=fx+z;
		j==1;
	}

		if (int(i)%2==0 &&int(i)%4!=0)
	{
		long double k = cos(a), z;
		for(int it=0; it<i; it+=1 )
		{
			j=j*(x-a);
		}

		z= (j*k)/ fact(i);
		fx=fx+z;
		j=1;
	}

		if (int(i)%2==1 && int(i)%3==0)
	{
		long double k = -sin(a), z;
		for(int it=0; it<i; it+=1 )
		{
			j=j*(x-a);
		}

		z= (j*k)/ fact(i);
		fx=fx+z;
		j=1;

	}

		if (int(i)%2==0 && int(i)%4==0)
	{
		long double k = -cos(a), z;
		for(int it=0; it<i; it+=1 )
		{
			j=j*(x-a);
		}

		z= (j*k)/ fact(i);
		fx=fx+z;
		j=1;

	}
	i++;
}

L= fabs(fx-sin(a))/fabs(sin(a));
cout<<fx<<" "<<L;

}

