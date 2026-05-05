#include<simplecpp>
main_program{
	float a,b,num1,num2,num3,num4,num5,ans;
	cin >> a >> b;
	num1 = a*a*a*a*a;
	
	num2 = 3*a*a*a*a*b;
	
	num3 = 4*a*a*b*b*b;
	
	num4 = 5*a*b*b*b*b;
	
	num5 = b*b*b*b*b;
	
	ans = (num1 - num2 + num3 - num4 + num5)/(a-b);
	
	cout << ans;
	
	
}
