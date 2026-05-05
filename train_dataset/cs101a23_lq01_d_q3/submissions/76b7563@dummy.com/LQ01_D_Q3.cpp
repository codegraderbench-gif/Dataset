#include<simplecpp>
main_program{

float a,b,c,d,l,m,p,q;
char X,A,S,M,D;


	cin>>a>>b>>c>>d>>X;

	if(X=='A'){

		l=a+c;
		m=b+d;
		cout<<fixed;
		cout.precision(3);
		cout<<l<<" "<<m;
	}
	
	else if(X=='S'){

		l=a-c;
		m=b-d;
		cout<<fixed;
		cout.precision(3);
		cout<<l<<" "<<m;
	}

	else if(X=='M'){
		p=(a*c)-(b*d);
		q=(b*c)+(a*d);
		cout<<fixed;
		cout.precision(3);
	cout<<p<<" "<<q;
	}
	
	else if(X=='D'){

		p=((a*c)+(b*d))/((pow(c,2)) + (pow(d,2)));
		q=((b*c)-(a*d))/((pow(c,2)) + (pow(d,2)));
		cout<<fixed;
		cout.precision(3);
		cout<<p<<" "<<q;

	}

}



   
