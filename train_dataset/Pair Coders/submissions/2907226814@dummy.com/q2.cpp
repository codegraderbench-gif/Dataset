#include <simplecpp>

main_program {
    int nc1=0, nc2=0, dbg1=0, dbg2=0, opt1=0, opt2=0; // nc for new code, dbg for debugging,opt for optimizing
    cin >> nc1 >> dbg1 >> opt1;
    cin >> nc2 >> dbg2 >> opt2;
    if((nc1==1 && nc2==1) && (dbg1==1 || dbg2==1) && (opt1==1 || opt2==1))
    cout << "compatible";
    else
    cout<< "not compatible";

    

}
