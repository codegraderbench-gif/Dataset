#include <simplecpp>

main_program{
    unsigned int n1, n2, num,a;
    cin >> n1 >> n2;
    num = n1 + n2;
    a = num/1000;
    if ( a == 1 || a == 3 || a == 4) { cout << "2159" << num;}
    else if ( a == 5 || a == 7 || a == 8) { cout << "2576" << num;}
    else cout << "invalid";
}