#include<simplecpp>
main_program{
	float a,b,c,d;
	cin>>a>>b>>c>>d;

	char ch;
	cin>>ch;

	if(ch=='A'){
		cout<<fixed;
		cout.precision(3);
		cout<<a+c<<" "<<b+d;
	
	}

	else if(ch=='S'){
		cout<<fixed;
		cout.precision(3);
		cout<<a-c<<" "<<b-d;
		
	}

	else if(ch=='M'){
		cout<<fixed;
		cout.precision(3);
		cout<<((a*c)-(b*d))<<" "<<((a*d)+(b*c));
		
	}

	else if(ch=='D'){
		cout<<fixed;
		cout.precision(3);
		cout<<((a*c)+(b*d))/(pow(c,2)+pow(d,2))<<" "<<((b*c)-(a*d))/(pow(c,2)+pow(d,2));
		
	}

}
