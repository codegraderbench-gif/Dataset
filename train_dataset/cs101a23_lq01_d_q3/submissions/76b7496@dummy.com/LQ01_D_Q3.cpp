#include<simplecpp>
main_program{
	float r1,i1,r2,i2;
	cin >> r1>>i1>>r2>>i2;
	char command;
	cin >> command;
        cout << fixed;
	cout.precision(3);
	switch (command){
		case 'A'  : cout << r1+r2 << ' ' << i1+i2<<endl;
			   break;
	        case 'S' : cout << r1-r2 << ' ' << i1-i2<<endl;
			   break;
		case 'M' : cout << r1*r2 - i1*i2 << ' ' << r1*i2 + r2*i1 <<endl;
			   break;
		case 'D' : cout << (r1*r2 + i1*i2)/(r2*r2 + i2*i2) << ' ' << (r2*i1 - r1*i2)/(r2*r2 + i2*i2)<<endl;
			   break;
	}
}
