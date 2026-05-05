#include <simplecpp>
main_program{
	int start, end,m=1,t=3;
	cin>>start>>end;
	if(end>=start&&1<=start&&end<=10000){
	int a=start,c=end;
	int b=a+1;
	float d;
	while(a<=end-2){
		while(b<c){
		while(c>b){
		d=sqrt(a*a+b*b);
		int n=2;
		while(n<=a){
			if(a%n==0){
				if(b%n==0){
					if(c%n==0){t=1;break;}
				}
			}
			n++;
		}
	        if(t==3&&d==c){m=2; cout<<a<<" "<<b<<" "<<c<<endl;}
		t=3;
		c--;}
		c=end;
		b++;
	}
		a++;
		b=a+1;
	}
	if(m==1){cout<<0;}
}
}

