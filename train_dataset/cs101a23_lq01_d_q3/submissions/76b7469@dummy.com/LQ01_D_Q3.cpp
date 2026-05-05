#include<simplecpp>
main_program
{
	float real1,imag1,real2,imag2;
	char input;

	cin >> real1 >> imag1 >> real2 >> imag2 >> input;

	if (input == 'A')
		{	
		  	cout << fixed;
		       	cout.precision(3);
			cout<<(real1 + real2) << " " <<( imag1 + imag2);
		}

	if (input == 'S')
		{	
		   cout << fixed;
                   cout.precision(3);
                   cout << real1 - real2 << " " << imag1 - imag2;
                }
	if (input == 'M')
		{
       	           cout << fixed;
                   cout.precision(3);
                   cout << real1 * real2 - imag1*imag2 << " " << real1*imag2 +real2* imag1;
		}       
	if (input == 'D')
		{
		   cout << fixed;
               	   cout.precision(3);
                   cout << (real1 * real2 + imag1*imag2)/(pow(real2,2)+pow(imag2,2)) << " " << (real2*imag1-real1*imag2)/(pow(real2,2)+pow(imag2,2));
                }	   
}
