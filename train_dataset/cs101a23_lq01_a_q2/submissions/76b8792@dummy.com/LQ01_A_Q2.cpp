#include<simplecpp>
double binarytodecimal( int&a ,int&b );
main_program
{
	int a , b;
	cin>>a>>b;
	
	cout<<fixed;
	cout.precision(2);
	cout<< binarytodecimal(  a , b );
	
	
	}
double binarytodecimal( int&a ,int&b )
{
	int leftpart=0 , term =1;
	
	while(a !=0)
	{
		
		leftpart+=term*(a%10);
		a=a/10;
		term*=2;
	}
	double rightpart =0 , t =1;
       int n =b;
	while( n!=0)
	{
		t/=2;
		n=n/10;
	}
	while( b!=0)
	{
		rightpart+=t*(b%10);
		b=b/10;
		t*=2;
	}
	
	
	return leftpart+rightpart;
	}
			
