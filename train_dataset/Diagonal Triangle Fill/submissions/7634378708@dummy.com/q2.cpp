#include<simplecpp>
main_program{
	int n;
	cin>>n;
	int a=0,j=0,k=1;
	int newn;
	
	int b=n;
repeat(n)
 {
	 int a=0;
		newn=(k*k+k)/2;
		repeat(b)
		{
		int m=newn+a;
		if(m<10)
			cout<<0<<m<<" ";
		else cout<<m<<" ";
		newn=m;
		a=a+1+j;
		}
		cout<<endl;
		k=k+1;
		j=j+1;
		b=b-1;
			
	}
	}






