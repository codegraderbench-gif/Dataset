#include <simplecpp>

main_program {
    int Askill1, Askill2, Askill3, Bskill1, Bskill2, Bskill3 ;
    cin >> Askill1 >> Askill2 >> Askill3 ;
    cin >> Bskill1 >> Bskill2 >> Bskill3 ;

    if ((Askill1 && Bskill1) && (Askill2 || Bskill2) && (Askill3 || Bskill3)) {
        cout << "compatible" ;
    }
    else {
        cout << "not compatible" ;
    }
}