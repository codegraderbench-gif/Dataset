#include<simplecpp>
main_program{
	int n,r;
	long double p,i,j,k,a=1.00,b=1.00,c=1.00,result;

       	
	cin>>n>>r;
	p=n-r;
	for(i=1;i<=n;i++)
	{ a=a*i;}
	  for(j=1;j<=r;j++)
	  { b=b*j;
	  }
	  for(k=1;k<=p;k++)
	  { c=c*k;
	  }
	  result=a/(b*c);
	  cout<<result;
}
