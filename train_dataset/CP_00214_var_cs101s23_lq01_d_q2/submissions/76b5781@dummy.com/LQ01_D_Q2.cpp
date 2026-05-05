#include <simplecpp>
main_program{
float a, b;
cin >> a >> b;
float out = (pow(a,5)- 3*b*pow(a,4) + 4*a*a*pow(b,3)-5*a*pow(b,4)+pow(b,5))/(a-b);
cout << out;

}
