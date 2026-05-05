#include<simplecpp>
main_program{
int n; 

	cin>>n;
if(n<0 && n%2==0 )
{int  r= n/2;
cout<<r;}
if(n<0 && n%2!=0)
{long int r1=n*n;
cout<<r1;}
if(n>0 && n%2==0)
{ double r2=n/3.0;
cout<<r2;}
if(n>0 && n%2!=0)
{ long int r3=n*n*n;
cout<<r3;}
if(n==0)
	cout<<"00";

}
