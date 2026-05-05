#include<simplecpp>
main_program {
    int An, Ad, Ao;
    int Bn, Bd, Bo;
    
    cin >> An; 
    cin>> Ad;
    cin >> Ao >> endl;
    cin >> Bn;
    cin >> Bd;
    cin >> Bo ;
    if ((An&&Bn) && (Ad||Bd) && (Ao||Bo) ==1 ) {
        cout << "compatible";
    }
    else {
        cout << "not compatible";
    }
}