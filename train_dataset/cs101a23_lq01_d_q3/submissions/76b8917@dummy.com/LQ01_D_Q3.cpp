#include<simplecpp>
int main(){
	char t;
	float a, b, c, d, x, y;
	cin>>a>>b>>c>>d>>t;
	if(t == 'A'){
		x = a+c;
		y = b+d;
		cout << fixed;
		cout.precision(3);
		cout<<x<<" "<<y<<endl;
	}
	if(t == 'S'){
		x = a-c;
		y = b-d;
		cout << fixed;
		cout.precision(3);
		cout<<x<<" "<<y<<endl;
	}
	if(t == 'M'){
		x = a*c - b*d;
		y = a*d + b*c;
		cout << fixed;
// uses fixed floating point representation
		cout.precision(3); // print two digits after the decimal point.
		cout<<x<<" "<<y<<endl;
	}
	if(t == 'D'){
		x = (a*c + b*d)/(c*c + d*d);
		y = (b*c - a*d)/(c*c + d*d);
		cout << fixed;
// uses fixed floating point representation
		cout.precision(3); // print two digits after the decimal point.
		cout<<x<<" "<<y<<endl;
	}
}




