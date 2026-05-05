#include<simplecpp>
main_program{
double real1,real2,imag1,imag2;	
cin>>real1;
cin>>imag1;
cin>>real2;
cin>>imag2;
char i;
double sum,sub,mul,di;
char A,S,M,D;
if(cin>>A){
sum=((real1+real2)+((imag1+imag2)*i));
cout<<(real1+real2)<<" ";
cout<<(imag1+imag2);
}
if(cin>>S){
sub=((real1-real2)+((imag1-imag2)*i));
cout<<(real1-real2)<<" ";
cout<<(imag1-imag2);}
if (cin>>M){
mul=(((real1*real2)-(imag1*imag2))+(((real1*imag2)+(real2*imag1))*i));
cout<<((real1*real2)-(imag1*imag2))<<" ";
cout<<((real1*imag2)+(real2*imag1));}
if(cin>>D){
di=(((real1*real2)-(imag1*imag2)))/((real2*real2)+(imag2*imag2)) +(((((real2*imag1)-(real1*imag2))))/((real2*real2)+(imag2*imag2))*i);
cout<<(((real1*real2)-(imag1*imag2)))/((real2*real2)+(imag2*imag2))<<" ";
cout<<((((real2*imag1)-(real1*imag2))))/((real2*real2)+(imag2*imag2));}}
