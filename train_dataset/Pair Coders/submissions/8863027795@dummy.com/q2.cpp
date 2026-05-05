#include<simplecpp>
main_program{
    bool newcode1 , debugging1 , optimizing1;
    bool newcode2 , debugging2 , optimizing2;
    cin>> newcode1 >> debugging1>> optimizing1;
    cin >> newcode2 >> debugging2 >> optimizing2 ;
    int out = 0 ;
    if (newcode1==1 && newcode2 == 1 && (debugging1==1 || debugging2==1) && (optimizing1==1 || optimizing2==1)){
        out = 1 ;
    }
    cout << (out ? "compatible" : "not compatible");
}