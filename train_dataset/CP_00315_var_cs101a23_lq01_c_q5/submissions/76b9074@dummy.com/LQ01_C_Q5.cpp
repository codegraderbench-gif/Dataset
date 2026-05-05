#include<simplecpp>
main_program{
double x,y;
cin>>y;
x= y+y*y*y*(0.333)+y*y*y*y*y*(0.238);
cout << fixed; // uses fixed floating point representation
cout.precision(3); // print three digits after the decimal point
cout<<x;


}

