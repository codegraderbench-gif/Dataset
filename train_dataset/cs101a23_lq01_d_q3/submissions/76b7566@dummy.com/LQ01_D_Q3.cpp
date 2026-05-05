#include<simplecpp>
main_program{
	float real1, imag1, real2, imag2;
	
	char r; // A, S, M, D;
	
	cin>>real1>>imag1>>real2>>imag2>>r;

	if(r=='A'){
		float k=real1+real2;
		cout<<fixed;
		cout.precision(3);
		cout<<k<< " "<<(imag1+imag2)<<endl;}

	else if(r=='S'){
		cout<<fixed;
		cout.precision(3);
		cout<<(real1-real2)<<" "<<(imag1-imag2)<<endl;}
	else if(r=='M'){
		cout<<fixed;
		cout.precision(3);
		cout<<(real1*real2-imag1*imag2)<< " "<< (real1*imag2+real2*imag1)<<endl;}
	else if(r=='D'){
		cout<<fixed;
		cout.precision(3);
		cout<<((real1*real2+imag1*imag2)/(real2*real2+imag2*imag2))<<" "<<((imag1*real2-imag2*real1)/(real2*real2+imag2*imag2))<<endl;}




}





























/*	switch(r){
		case A : {
			cout<<(real1+real2)<<" " <<(imag1+imag2)<<endl;
			break;
		}

		case S : {
			cout<<(real1-real2)<<" "<<(imag1-imag2)<<endl;
			break;}

		case M : {
			cout<<(real1*real2 - imag1*imag2)<<" "<<(real1*imag2 + real2*imag1)<<endl;
			break;}
		case D : {
			cout<<((real1*real2 + imag1*imag2)/(real2*real2 + imag2*imag2))<< " "<< ((real2*imag1 - imag2*real1)/(real2*real2+imag2*imag2))<<endl;
			break;}
	}}
	
*/
