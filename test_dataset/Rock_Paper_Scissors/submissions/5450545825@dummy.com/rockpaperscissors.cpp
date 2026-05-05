#include <simplecpp>
main_program {
    char p1, p2;
    cin >> p1 >> p2;
    if (p1==p2)
        cout << "T";
    else if ((p1-p2+3)%5==0||(p1-p2==1))
        cout << "2";
    else   
        cout << "1";
    cout << "\n";
}
