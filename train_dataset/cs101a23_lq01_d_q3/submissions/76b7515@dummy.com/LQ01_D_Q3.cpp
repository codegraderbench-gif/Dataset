#include<simplecpp>
main_program{
	float real1, real2, img1, img2;
	char oper;

	cin >> real1 >> img1 >> real2 >> img2 >> oper;
	cout << fixed;
	cout.precision(3);

	if (oper=='A'){
		cout << real1 + real2 << " " << img1 + img2 << endl;
	}
	else if (oper == 'S'){
		cout << real1 - real2 << " " << img1 - img2 << endl;
	}
	else if (oper == 'M'){
		cout << (real1*real2 - img1*img2) << " " << (real1*img2 + img1*real2) << endl;
	}
	else if (oper == 'D'){
		cout << (real1*real2 + img1*img2)/(real2*real2 + img2*img2) << " " << (img1*real2 - real1*img2)/(real2*real2 + img2*img2) << endl;
	}

}
