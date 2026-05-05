#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
	int a,b,c,i;
	a=start;
	b=start+1;
	c=start+2;
	while(a>=start){
	start=a;
	while(a<b){
		b=a+1;
		while(b<c){
			c=b+1;
			while(c<=end){
				if(c*c == a*a + b*b){
					cout<<a<<" "<<b<<" "<<c<<endl;
				}
				c=c+1;
			}
			b=b+1;
		}
		a=a+1;
	}
	a=a+1;
	}
}
