#include<simplecpp>
main_program{
	float real1, imag1, real2, imag2;
	char a;
	cin>>real1>>imag1>>real2>>imag2>>a;
	cout << fixed;
	cout.precision(3);
	switch(a){
		case 'A':{
			 float c,d;
			 c=real1+real2;
			 d=imag1+imag2;
			 cout<<c<<' '<<d;
			 break;
			 }
		case 'S':{
			float c,d;
                         c=real1-real2;
                         d=imag1-imag2;
                         cout<<c<<' '<<d;
			 break;
			 }
		case 'M':{
			float c,d;
			c=(real1*real2-imag1*imag2);
			d=(imag1*real2+imag2*real1);
			cout<<c<<' '<<d;
			break;
			 }
		case 'D':{
			float c,d;
			c=(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2);
			d=(imag1*real2-imag2*real1)/(real2*real2+imag2*imag2);
			cout<<c<<' '<<d;
			break;
			 }
	}
}
