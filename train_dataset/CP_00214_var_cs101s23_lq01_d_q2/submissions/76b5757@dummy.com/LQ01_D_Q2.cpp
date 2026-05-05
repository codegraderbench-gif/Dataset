#include<simplecpp>
main_program {
	float a,b;
	cin >> a >> b;
       	float c = a*a*a*a*a;
	float d = b*b*b*b*b;
        float e = a*a*a*a;
	float f = b*b*b*b;
        float g = a*a;
	float h = b*b*b;
        cout << (c-(3*e*b)+(4*g*h)-(5*a*f)+d)/(a-b);
}	


