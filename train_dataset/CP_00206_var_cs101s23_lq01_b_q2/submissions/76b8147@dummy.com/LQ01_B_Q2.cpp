#include<simplecpp>
main_program{
	float a,b,c,d;
	float q;
	cin>>a>>b>>c>>d;

	q = (a/b)+(c/d);

	if((1<=a&&a<=100)&&b>=1&& b<=100 &&c>=1&&c<=100&&d>=1&&d<=100){
		cout<<q<<endl;
	}

}
