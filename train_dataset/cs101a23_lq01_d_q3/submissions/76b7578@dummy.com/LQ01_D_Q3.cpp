#include<simplecpp>
main_program {
double real1=1.000,imag1=1.000,real2=1.000,imag2=1.000;
char c;
cin>>real1>>imag1>>real2>>imag2>>c;
if(c=='A'){ cout<<real1+real2<<" "<<imag1+imag2;cout.precision(3);}
else if(c=='S'){cout<<real1-real2<<" "<<imag1-imag2;cout.precision(3);}
else if(c=='M'){cout<<real1*real2-imag1*imag2<<" "<<imag1*real2+real1*imag2;
cout.precision(3);}
else if(c=='D'){cout<<(real1*real2+imag1*imag2)/(real2*real2+imag2*imag2)<<" "<<(imag1*real2-imag2*real1)/(real2*real2+imag2*imag2);
cout.precision(3);}
}

