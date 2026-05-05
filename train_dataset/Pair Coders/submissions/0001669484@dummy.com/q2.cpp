#include<simplecpp>
main_program{
    int a, s, d, f, g, h;
    cin >> a >> s >> d >> f >> g >> h;
    if(a==0 || f==0)cout << "not compatible";
    else {if(s==0 && d==0 && g!=1 && h!=1)cout << "not compatible";
        else {if(s==0 && d==1 && g!=1)cout << "not compatible";
            else {if(s==1 && d==0 & h!=1)cout << "not comaptible";
            else cout << "compatible";}}}}