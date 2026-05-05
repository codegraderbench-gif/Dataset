#include<simplecpp>
main_program{
	float a,b,c,d;
	char e,A,S,M,D;
	cin >>a>>b>>c>>d>>e;
	{if(e==A); 
Then; cout << a+c<<" "<<b+d<<endl;
	else
		(e==S);
Then; cout << c-a<<" "<<d-b<<endl;
	else
		(e==M);
		Then; cout <<(a*c-b*d)<<" "<<(a*d+b*c)<<endl;
	else
		(e==D);
		Then; cout <<(a*c+b*d)/(c*c+d*d)<<" "<<endl;
	}
}
