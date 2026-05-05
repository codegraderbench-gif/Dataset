#include<simplecpp>
main_program{
        bool cd1,dbug1,opt1;
        bool cd2,dbug2,opt2;
        cin>> cd1>>dbug1>>opt1;
        cin>> cd2>>dbug2>>opt2;
        if((cd1 && cd2) && (dbug1 || dbug2) && (opt1 || opt2)){
                cout << "compatible";
        }
        else{
                cout << "not compatible";
        }
}
