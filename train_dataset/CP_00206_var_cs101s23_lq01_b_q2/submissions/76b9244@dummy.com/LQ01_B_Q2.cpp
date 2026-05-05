#include<simplecpp>
main_program{
	float  a,b,c,d;
		cin>>a>>b>>c>>d;
		if(1<=a || b || c || d<=100 ){
		float  x=a*d;
		float  y=b*c;
               float  z=b*d;
	       float  r=x+y;
	       float m =r/z;
	       cout<<m;
		}

	else cout<<" invalid";
}


