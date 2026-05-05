#include<simplecpp>
main_program{
	int n,r,y,l,i=1,a=0,q;
	cin>>n>>r;
	 long double  prod=1.0,p;
	if(r<(n-r)){
		q=r;
	}
	else{
		q=n-r;
	}
	repeat(q){
		y=n-a;
		l=i;
		p=(1.0*y)/l;
		prod=prod*p;
		i++;
		a++;
	}
	cout<<prod;
}
