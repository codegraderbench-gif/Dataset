#include<simplecpp>
main_program{
    bool nc1 ,db1, om1, nc2, db2, om2;
    cin>>nc1>>db1>>om1>>nc2>>db2>>om2;
    while(true){
    if((nc1 && nc2) == 0 ) {
        cout<<"not compatible";
        break;
    }
    if((db1 || db2) == 0){
        cout<<"not compatible";
        break;
    }
    if((om1 || om2) == 0){
        cout<<"not compatible";
        break;
    }
        cout<<"compatible";
        break;
    }
}