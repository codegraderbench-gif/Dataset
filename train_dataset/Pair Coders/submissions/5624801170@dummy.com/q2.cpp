#include<simplecpp>

main_program{
    int n1,d1,op1; cin>>n1>>d1>>op1;
    int n2,d2,op2; cin>>n2>>d2>>op2;

    

    if( (n1 && n2) && (d1 || d2)){
        if(op1 || op2){
        cout<<"compatible"; }

    }
    else{
        cout<<"not compatible";
    }
}