#include<simplecpp>
double f(double S,double epsilon){
double x,y;
x=sqrt(S);
while(y-x>epsilon || y-x+epsilon<0){
y=(x+S/x)/2;
x=y;}
return y;
}
main_program{
double S,epsilon;
cin>>S>>epsilon;
cout<<fixed;
cout.precision(5);
cout<<f(S,epsilon);
}
