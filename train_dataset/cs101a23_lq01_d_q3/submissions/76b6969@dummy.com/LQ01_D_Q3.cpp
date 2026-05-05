#include <simplecpp>
main_program{
	float R1,I1,R2,I2;
	char a = 'A',s = 'S',m = 'M',o;
	cin >> R1 >> I1 >> R2 >> I2;
	cin >> o;
	cout<< fixed;cout.precision(3);
	if(o==a){cout << R1+R2<< " " << I1+I2 ;}
	else if(o==s){cout << R1-R2 << " " << I1 - I2;}
	else if(o == m){cout <<  R1*R2-I1*I2 << " " << R1*I2+I1*R2;}
	else {cout << (R1*R2 + I1*I2)/(R2*R2+I2*I2) << " " << (I1*R2 - R1*I2)/(R2*R2+I2*I2);}
}
