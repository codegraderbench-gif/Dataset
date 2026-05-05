#include<simplecpp>
main_program{
	int smaller,larger,start,end,a,b,i,c;
	cin>>start>>end;
	a=start;b=start;c=end;
	while(a<=b && b<c){
		
	while( a<=b && b<end){
		c=sqrt(a*a+ b*b);
		if(c<=end&& c*c==a*a+b*b){
		
	cout<<a<<" "<<b<<" "<<c<<"\n";}
	b++;
	} a++;b=a;}}

