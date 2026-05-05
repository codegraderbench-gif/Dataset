#include <iostream>
#include <cmath>
using namespace std;

int main() {
float a , x , n ,s ,m ,e;
const float pi = 3.14;
cin >> a >> x >> n;
s = sin(a);
m = sin(x) ;
e = (m - sin(a))/sin(a);
cout << fixed ;
cout.precision(6);
cout << m << " " << e;}
