#include <simplecpp>
main_program{
	float a;
	float b;
	float c;
	float d;
	char x;
	cin>>a;
	cin>>b;
	cin>>c;
	cin>>d;
	cin>>x;
	char A;char M;char S;char D;
	if (x==A){
		cout << fixed;
		cout.precision(3);
		cout<<a+c<<" "<<b+d;
	}
	if (x==S){
		cout << fixed;
		cout.precision(3);
		cout<<a-c<<" "<<b-d;
	}	
	if (x==M){
		cout << fixed;
		cout.precision(3);
		cout<<((a*c)-(b*d))<<" "<<((b*c)+(a*d));		
	}
	if (x==D){
		cout << fixed;
		cout.precision(3);
		cout<<((a*c)+(b*d))/((c*c)-(d*d))<<" "<<((b*c)-(a*d))/((c*c)-(d*d));		
	}

}
