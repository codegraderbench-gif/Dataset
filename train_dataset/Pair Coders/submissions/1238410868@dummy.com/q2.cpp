#include<simplecpp>
main_program{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int x;
    int y;
    int z;
    cin >> a >> b >> c;
    cin >> d >> e >> f;
    x = (( a == 1 && d == 1 )? 1:0);
    y = ((b == 1 || e == 1)? 1: 0);
    z = (( c==1 || f == 1)? 1: 0);
    if (bool (x && y && z)){
        cout << "compatible" << endl;
    }
    else {
        cout << "not compatible" << endl;
    }
}