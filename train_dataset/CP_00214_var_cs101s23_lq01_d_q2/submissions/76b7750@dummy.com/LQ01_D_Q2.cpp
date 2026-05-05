#include <simplecpp>
main_program{
float a,b;
cin>>a>>b;
if((a>=-10) && (b<=10) && (a!=b)){
double sum=0;
sum=((pow(a,5))-(3*pow(a,4)*b)+(4*a*a*pow(b,3))-(5*a*pow(b,4))+(pow(b,5)))/(a-b);
cout<<sum;
}
}
