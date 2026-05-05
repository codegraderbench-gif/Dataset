#include<simplecpp>

main_program{
double a,b,x,y,z,w,v;
cin>>a>>b;
x = pow(a,5);
y = 3*pow(a,4)*b;
z = 4*pow(a,2)*pow(b,3);
w = 5*pow(b,4)*a;
v = pow(b,5);
cout<<(x-y+z-w+v)/(a-b);
}
