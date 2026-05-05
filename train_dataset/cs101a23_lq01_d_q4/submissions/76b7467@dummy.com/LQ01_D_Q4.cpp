#include<simplecpp>
float my_fmod(float x, float y) {
int i = x/y;
return x - y*i; }

main_program{
float q,w,a;
cin >> q >> w;
a = my_fmod(q, w);
cout << fixed;
cout.precision(3);
cout << a;
}
