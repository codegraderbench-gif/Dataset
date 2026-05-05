#include <simplecpp>
main_program{
	int n;
	cin>>n;
	float res;
	if(n<0 && n%2==0)
	{
		res=(n*1.0)/2;
                cout<<res; 	
	}
	else if(n<0 && n%2!=0)
	{
	        int bres=n*n;
		cout<<bres;
	}
	else if(n>0 && n%2==0)
	{
		res=(n*1.0)/3;
		cout<<res;
	}
	else if(n>0 && n%2!=0)
	{
        	int ares=n*n*n;
		cout<<ares;
	}
	else
	{
		cout<<"00";
	}
}
