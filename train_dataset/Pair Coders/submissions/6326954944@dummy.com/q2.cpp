#include<simplecpp>
main_program{
int a1,b1,c1;
int a2,b2,c2;
bool m1 = false,m2 =false,m3 =false;
    cin>> a1 >> b1 >> c1;
    cin >> a2 >> b2 >> c2;
    m1 = a1 && a2;
    m2 = b1 || b2;
    m3 = c1 || c2;
    if(m1==true && m2 == true && m3 == true){
        cout << "compatible";
    }
    else cout << "not compatible";

}