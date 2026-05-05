#include<simplecpp>
main_program{
	float a1,b1,a2,b2;
	cin >> a1 >>b1 >>a2 >>b2;
	char op;
	cin >>op;
	if (op=='A'){
		cout << fixed;
		cout.precision(3);
		cout <<a1+a2 <<" " <<b1+b2;
		}
	if (op=='S'){
		cout<< fixed;
		cout.precision(3);
		cout <<a1-a2 <<" " <<b1-b2;
	
	}
	if (op=='M'){
		cout<< fixed;
		cout.precision(3);
		cout <<a1*a2-b1*b2 <<" " <<a1*b2+a2*b1;
	
	}
	if (op=='D'){
		cout<< fixed;
		cout.precision(3);
		cout <<(a1*a2+b1*b2)/(a2*a2+b2*b2) <<" " <<(-a1*b2+a2*b1)/(a2*a2+b2*b2);
	}	
}
