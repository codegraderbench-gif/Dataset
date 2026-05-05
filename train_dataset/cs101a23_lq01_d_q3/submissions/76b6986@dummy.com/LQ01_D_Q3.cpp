#include<simplecpp>
main_program{
	float real1,imag1,real2,imag2;
	char response;
	cin>>real1>>imag1>>real2>>imag2>>response;
	if(response=='A'){
		float x1=real1+real2;
		float y1=imag1+imag2;;
		cout<<fixed;
		cout.precision(3);
		cout<<x1<<" "<<y1<<endl;}
	if(response=='S'){
		float x2=real1-real2;
		float y2=imag1-imag2;
		cout<<fixed;
		cout.precision(3);
		cout<<x2<<" "<<y2<<endl;}
	if(response=='M'){
		float x3=((real1*real2)-(imag1*imag2));
		float y3=((real1*imag2)+(real2*imag1));
		cout<<fixed;
		cout.precision(3);
		cout<<x3<<" "<<y3<<endl;}
	if(response=='D'){
		float x4=((real1*real2)+(imag1*imag2))/((real2*real2)+(imag2*imag2));
		float y4=((imag1*real2)-(real1*imag2))/((real2*real2)+(imag2*imag2));
		cout<<fixed;
		cout.precision(3);
		cout<<x4<<" "<<y4<<endl;}
}


