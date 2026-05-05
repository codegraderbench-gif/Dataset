#include <simplecpp>
main_program{
	float a,b,c,d;
	char l;
	cin>>a>>b>>c>>d>>l;
	switch(l){
		case 'A':
			cout<<fixed;
			cout.precision(3);
			cout<<a+c<<" "<<b+d;
			break;
		case 'S':
		        cout<<fixed;
                        cout.precision(3);
                        cout<<a-c<<" "<<b-d;
                        break;	
		case 'D':
			cout<<fixed;
                        cout.precision(3);
                        cout<<(a*c+b*d)/(c*c+d*d)<<" "<<(b*c-a*d)/(c*c+d*d);
                        break;
		case 'M':
			cout<<fixed;
                        cout.precision(3);
                        cout<<a*c-b*d<<" "<<b*c+d*a;
                        break;
	}
}

