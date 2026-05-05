#include <simplecpp>
main_program{
	int N ;
	cin>>N;
	int d ;
	cin>>d ; 
	
	
		cout<<"Month 1: ";
		int p = 8 - d ; 
		while(p<=31){
			cout<<p<<" ";
			p=p+7;
		}
		int k = p-7;
		int s = (31-k);
		cout<<endl<<"Month 2: ";
		int m = 7-s;
		int a , b, c;
		if( (((N%4)==0) &&( (N%100)!=0))|| (N%1000 ==0)){
			while(m<=29){
			cout<<m<<" ";
			m=m+7;
			}
			a = m-7;
			b= 29 - a;
		}

		
			
		if( (N%4 !=0)||((((N%4)==0)&&( (N%100)==0))&&(N%1000 !=0)))
		{
			while(m<=28){
			cout<<m<<" ";
			m=m+7;}

			a = m-7;
			b=28-a;
		}

		
		
		cout<<endl<<"Month 3: ";
		c = 7 -b ;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}
		a = c - 7 ;
		b = (31 - a);
		cout<<endl<<"Month 4: " ; 
		c = 7 - b ;
		while(c<=30){
			cout<<c<<" ";
			c = c+7;
		}
		a = c-7 ;
		b = (30 -a);
		cout<<endl<<"Month 5: ";
		c = 7-b;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}
		a = c-7;
		b=31-a;
		cout<<endl<<"Month 6: ";
		c=7-b;
		while(c<=30){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=30-a;
		cout<<endl<<"Month 7: ";
		c=7-b;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=31-a;
		cout<<endl<<"Month 8: ";
		c=7-b;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=31-a;
		cout<<endl<<"Month 9: ";
		c=7-b;
		while(c<=30){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=30-a;
		cout<<endl<<"Month 10: ";
			c=7-b;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=31-a;
		cout<<endl<<"Month 11: ";
		c=7-b;
		while(c<=30){
			cout<<c<<" ";
			c=c+7;
		}
		a=c-7;
		b=30-a;
		cout<<endl<<"Month 12: ";
		c=7-b;
		while(c<=31){
			cout<<c<<" ";
			c=c+7;
		}





}

	
