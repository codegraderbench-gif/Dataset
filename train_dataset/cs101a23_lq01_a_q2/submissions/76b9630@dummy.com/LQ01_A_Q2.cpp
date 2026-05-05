#include<simplecpp>
int ibtid(int n)//function to convert integer part of binary to integer part of decimal
{
	int v,s1=0,i=0;
	repeat(16)
	{
		v = n%10;
		s1 += v*pow(2,i);
		n = n/10;
		i++;
	}
	return s1;
}
double ibtdd(int f)//function to convert decimal part of binary to decimal part of decimal 
{
	int w,i= 0,s=f,k=1;
	double s2=0;
	while(s!=0)
	{
		s =s/10;
		k++;
	}
	k--;
	repeat(k)
	{
		w = f%10;
		s2 += w*pow(2,-k+i);
		f = f/10;
		i++;
	}
	return s2;
}
int main()
{
	int a,b;
	cin>>a>>b;
	double  fsum;
	fsum = ibtid(a) + ibtdd(b);
	cout<<fixed;
	cout.precision(2);
	cout<<fsum;
	return 0;
}
