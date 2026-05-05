#include <simplecpp>
main_program {
	float r1, i1, r2, i2;
	char mode;
	cin >> r1 >> i1 >> r2 >> i2 >> mode;
	cout<< fixed;
	cout.precision(3);
	switch (mode) {
		case 'A' :
			cout << r1 +r2 << " " << i1 + i2;
			break;
		case 'S' :
			cout << r1-r2 << " " << i1 - i2;
			break;
		case 'M' :
			cout << r1*r2 - i1*i2 << " " << r1*i2 + r2*i1;
			break;
		case 'D' :
			cout <<((r1*r2 + i1*i2)/(r2*r2 + i2*i2)) << " " << ((i1*r2 - i2*r1)/(r2*r2+i2*i2));
			break;
	}
}
