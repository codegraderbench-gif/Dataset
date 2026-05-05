#include<simplecpp>
main_program{
	int start,end,a,b,c,d=2;
	cin>>start>>end;
	a=start; b=start; c=start;
	while(a>=start && a<=end){
		b=a+1;
		while(b<=end){
			c=b+1;
			while(c<=end){
				if((a*a)+(b*b)==(c*c)) {
					while(d<end){
						if(a%d==0 && b%d==0 && c%d==0)
						{cout<<a<<" "<<b<<" "<<c<<"\n";} d++;}
				c++;}
			b++;}
		a++;}
	}}
