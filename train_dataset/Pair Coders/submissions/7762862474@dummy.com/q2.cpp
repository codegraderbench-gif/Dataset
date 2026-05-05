#include <simplecpp>
main_program{
    int ncA, ncB, debugA, debugB, optA, optB;
    cin >> ncA >> debugA >> optA;
    cin >> ncB >> debugB >> optB;

    if(ncA==1 && ncB==1){
        if(debugA==1||debugB==1){
            if(optA==1||optB==1){
                cout << "compatible" << endl;
            }
        }
    } else cout << "not compatible" << endl;
}