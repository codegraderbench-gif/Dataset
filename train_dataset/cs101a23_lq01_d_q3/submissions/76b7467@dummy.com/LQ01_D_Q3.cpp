#include<simplecpp>
main_program{
float r1, r2, i1, i2;
char c;
cin >> r1 >> i1 >> r2 >> i2 >> c;
if (c == "A") {
    float q = (r1 + r2); float w = (i1 + i2); 
    cout << q << " " << w << endl; }
if (c == "S") {
    cout << (r1 - r2) << " " << (i1 - i2) << endl; }
if (c == "M") {
    cout << (r1*r2 - i1*i2) << " " << (r1*i2 + r2*i1) << endl; }
if (c == "D") {
   cout << (r1*r2 + i1*i2)/(pow((r2*r2 + i2*i2), 0.5)) << " " << (i1*r2 - i2*r1)/(pow(exp(r2*r2 + i2*i2, 0.5))) << endl; }
}
   
