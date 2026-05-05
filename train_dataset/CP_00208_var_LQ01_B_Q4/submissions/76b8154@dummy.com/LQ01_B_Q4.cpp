#include<simplecpp>
main_program{
	int a,b,c,d;
	long double x,y;
	x=1;
	y=1;
	c=1;
	cin >> a >> b;
	d=a-b;
	if(b>d){
		repeat(d){
			x*=(b+1);
			b+=1;
		}
		repeat(d){
			y*=c;
			c+=1;
		}
	}
	else{
		repeat(b){
			x*=(d+1);
			d+=1;
		}
		repeat(b){
			y*=c;
			c+=1;
		}
	}
	cout << x/y;
}

	


