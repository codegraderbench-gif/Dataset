#include<simplecpp>

main_program{
    int a,b,c,d,e,f;
    cin >> a >> b >> c >> d >> e >>f;
    int g = b + e, h = c + f,i = a*d;
    if (i == 1 && g > 0 && h > 0){cout << "compatible";}
    else {cout << "not compatible";}


}