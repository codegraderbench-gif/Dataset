#include<simplecpp>
main_program
{
int n;
cin>>n;
if(n>=(-1000) && n<=(1000))
	 {
	 if ( n<0 && n%2==0)
		  {
		  cout<<n/2;
		  }
	 else if (n<0 && n%2!=0 )
		  {
		  cout<<n*n;
		  }
	 else if(n>0 && n%2==0)
		  {float k=n;
		  cout<<k/3;
		  }
	 else if(n>0 && n%2!=0)
		  {
		  cout<<n*n*n;
		  }
	 else  
	 	 {
		 cout<<"00";
		 }
	 }
}
