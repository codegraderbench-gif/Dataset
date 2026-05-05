#include<simplecpp>
main_program{
	float x1,y1,x2,y2;
	char x;
	cin >> x1 >> y1 >> x2 >> y2 >> x;
	if (x=='A'){
		float a,b;
		a = (x1)+(x2);
		b = (y1)+(y2);
		cout <<fixed;
		cout.precision(3);
		cout << (a) <<" " <<(b);
	}
	else if(x=='S'){
		float a,b;
		a=(x1)-(x2);
		b=(y1)-(y2);
		cout<<fixed;
		cout.precision(3);
		cout<<(a)<<" "<<(b);
	}
	else if(x=='M'){
		float a,b;
		a=((x1)*(x2))-((y1)*(y2));
		b=((x1)*(y2))+((x2)*(y1));
		cout <<fixed;
		cout.precision(3);
		cout << (a)<<" "<<(b);
	}
	else if(x=='D'){
		float a,b;
		a=((((x1)*(x2))+(((y1)*(y2))))/((pow(x2,2))+(pow(y2,2))));
		b=((-((x1)*(y2))+((x2)*(y1)))/((pow(x2,2))+(pow(y2,2))));
		cout<<fixed;
		cout.precision(3);
		cout<<(a)<<" "<<(b);
		}
}
