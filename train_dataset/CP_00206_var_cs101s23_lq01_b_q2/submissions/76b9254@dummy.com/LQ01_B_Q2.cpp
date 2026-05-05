#include<simplecpp>
main_program{
	int a,b,c,d;
	cin>>a>>b>>c>>d;
	if((1<=a && a<=100) &&(1<=b && b<=100) &&(1<=c && c<=100) &&(1<=d && d<=100)){
	float z;
	z=((a*d+b*c)*1.0/(b*d));
	cout<<z;

}

}
