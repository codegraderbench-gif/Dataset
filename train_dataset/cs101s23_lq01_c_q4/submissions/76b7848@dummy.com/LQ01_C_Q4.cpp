#include<simplecpp>
main_program{
	int start,end;
	cin>>start;
	cin>>end;
	int a,b,c;
        a=start;
	b=a+1;
	c=b+1;
	repeat(end-a){
		repeat(end-b){
			if(a*a + b*b ==c*c){
				if((c%b!=0 && c%a!=0) && b%a!=0){
				       cout<<a<<' '<<b<<' '<<c<<endl;
				}		
			}
			c++;
			if(c>end) break;
		}
		b++;
		if(b>end) break;
	}
}

