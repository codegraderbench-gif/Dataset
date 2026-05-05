#include<simplecpp>
main_program{
	float real1, imag1;
	float real2, imag2;
	char op;
	char A ='+';
        char S ='-';
	char M ='*';
	char D ='/';
	cin >> real1 >> imag1 >> real2 >> imag2 >> op;
        if( op =='A'){
		cout<<fixed;
		cout.precision(3);
		cout<< real1 +  real2 <<" "<< imag1 + imag2 <<endl;}
	else if ( op =='S'){
        	cout<<fixed;
		cout.precision(3);
		cout <<( real1 -real2) <<" "<< imag1 - imag2 << endl;}
	else if( op =='M'){
		cout<<fixed;
		cout.precision(3);
		cout << real1*real2 - imag1*imag2 <<" "<< real1*imag2 + imag1*real2 << endl;}

	else if ( op =='D'){
		cout<< fixed;
		cout.precision(3);
		cout <<(real1*real2 + imag1*imag2)/(real2*real2 + imag2*imag2) +  <" "<< imag1/imag2 << endl;}

}



