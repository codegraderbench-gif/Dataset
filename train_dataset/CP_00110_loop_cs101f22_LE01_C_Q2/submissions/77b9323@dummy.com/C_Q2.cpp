#include<simplecpp>
main_program
{
    int n,i,j=3,a=0,b=0;
    cin>>n;
    for(i=1;i<=n;i++)
    {
    	while (n%2==0)
    	{
    		n=n/2;
    		a++;
    	}
    	if(a>0)
    	{cout<<"2"<<endl;}
    	while(n%j==0)
    	{
    		n=n/j;
    		b++;
    	}
    	if(b>0)
    	{cout<<j<<endl;}
    	b=0;
    	a=0;
    	j=j+2;
    }
}
