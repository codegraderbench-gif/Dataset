#include<simplecpp>
main_program {
    int a; int b; int c;
    cin >> a >> b >> c;
    int x; int y; int z;
    cin >> x >> y >> z;

    if(a==1 && x==1 && (b==1 || y==1) && (c==1 || z==1))
    {cout << "compatible";}
    else {cout << "not compatible";}
}