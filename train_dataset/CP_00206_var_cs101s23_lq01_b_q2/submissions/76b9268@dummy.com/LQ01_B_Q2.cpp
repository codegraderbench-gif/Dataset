#include<simplecpp>
main_program{
	int a,b,c,d;
	cin>>a>>b>>c>>d;
	if(a>0&&a<101&&b>0&&b<101&&c>0&&c<101&&d>0&&d<101){
//	float p,q;
	float r;
//	p=1.0*a/b;
//	q=1.0*c/d;
	r=(1.0)*(a*d+b*c)/(b*d);
//	cout<<p+q;
	cout<<r;
	}
}

