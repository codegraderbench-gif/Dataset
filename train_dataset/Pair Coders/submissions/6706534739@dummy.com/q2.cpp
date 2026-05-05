#include<simplecpp>
main_program{
    bool newcode1,debug1,optimize1,newcode2,debug2,optimize2;
    cin>>newcode1>>debug1>>optimize1>>newcode2>>debug2>>optimize2;
    if((newcode1 && newcode2) && (debug1 || debug2) && (optimize1 || optimize2)){
        cout<<"compatible";
    }
    else cout<<"not compatible";
}
