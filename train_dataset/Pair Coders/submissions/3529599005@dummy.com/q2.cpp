#include <simplecpp>
main_program {
    int nc1,nc2,d1,d2,o1,o2,ctr=0;
    cin >> nc1 >> d1 >> o1;
    cin >> nc2 >> d2 >> o2;
    if(nc1==1 && nc2==1){
        ctr++;
    }
    if(d1==1 || d2==1){
        ctr++;
    }
    if(o1==1 || o2==1){
        ctr++;
    }
    if(ctr==3){
        cout << "compatible";
    }
    else{
        cout << "not compatible";
    }
}