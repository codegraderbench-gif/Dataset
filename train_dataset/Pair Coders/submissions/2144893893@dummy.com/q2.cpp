#include <simplecpp>

main_program{
    int x1 , x2 , x3 , x4 , x5 , x6;
    cin >> x1 >> x2 >> x3 >> x4 >> x5 >> x6;
    if((x1==1&&x4 == 1) && (x2==1||x5 == 1) && (x3==1||x6 == 1) ){
    
        cout << "compatible";
    }
    else {
        cout << "not compatible";
    }
}