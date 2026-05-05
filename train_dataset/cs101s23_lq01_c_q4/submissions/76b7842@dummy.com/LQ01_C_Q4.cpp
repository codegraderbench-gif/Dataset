#include<simplecpp>

main_program{
	int a,b,c,x=1,start,end;
	cin >> start >> end;
	a=start;
	b=start;
	c=start;

	while(a<=end){
		while(b<=end){
			while(c<=end){
				while(x<=a){
					if((c%x==0 && a%x==0 && b%x==0) && (c*c)==(a*a)+(b*b)){
						cout << a << " " << b << " " << c << endl;
						}
					x=x+1;
				}
				c=c+1;
				x=1;
			}
			b=b+1;
			c=b;
			x=1;
		}	
		a=a+1;
		b=a;
		c=a;
		x=1;
	
	}


}
