#include<simplecpp>
main_program
{
int start,end;
cin>>start>>end;
if(1<=start && end<=10000 && start<=end)
{	
float a,b,r,o=12;
float c=0;
for(a=start;a<=end;a=a+1)
	 {
	 for(b=start;b<=end;b=b+1)
		  {if(b>a)
			 {		  
		          c=pow((a*a+b*b),0.5);
		          int q=c;
		          if(c<=end && c-q==0 && a<c && b<c)
			  	 { int d=a,f=b,g=c;
			  	 for(int x=2 ; x<=d ; x=x+1)
					  {
					  if( d%x==0 && f%x==0 && g%x==0)
					  	{r=1;
						break;}
					  else {r=0;}
					  }
				 if(r==0)
				 { cout<<a<<" "<<b<<" "<<c<<endl;
				  o=1;}
			
				}
			 }
	     		 
		  }
	 }
if(o==12)
	{
	cout<<0;
	}
}}
