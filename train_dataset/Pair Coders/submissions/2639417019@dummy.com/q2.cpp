#include <simplecpp>
main_program {
    bool Code_A, Code_B , Deb_A, Deb_B, Opt_A, Opt_B;
    cin >> Code_A ; cout << " ";
    cin >>  Deb_A; cout << " ";
    cin >> Opt_A ; cout << " " << endl;
    cin >> Code_B ; cout << " ";
    cin >> Deb_B ; cout << " ";
    cin >> Opt_B ; cout << " " << endl;
    
    if ((Code_A==1 && Code_B==1) && (Deb_A==1 || Deb_B==1) && (Opt_A==1 || Opt_B==1)){
        cout << "compatible";
    }
    else {
        cout << "not compatible";
    }
}