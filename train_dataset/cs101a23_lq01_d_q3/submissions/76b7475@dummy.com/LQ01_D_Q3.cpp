#include<simplecpp>
main_program{
	char command;
	float a,b,c,d;
	cin>>a>>b>>c>>d;
	cin>>command;
	switch(command){
		case 'A':cout<<fixed;
		       cout.precision(3);
		       cout<<a+c<<" "<<b+d;
		       break;
		case 'S':cout<<fixed;
		  cout.precision(3);
			 cout<<a-c<<" "<<b-d;
			 break;
		case 'M':cout<<fixed;
			 cout.precision(3);
			 cout<<a*c-b*d<<" "<<b*c+a*d;
			 break;
		case 'D':cout<<fixed;
			 cout.precision(3);
			 cout<<(a*c+b*d)/(c*c+d*d)<<" "<<(b*c-a*d)/(c*c+d*d);
			 break;


	}
}

