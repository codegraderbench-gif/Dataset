#include<simplecpp>
main_program{
    int A_newcode,A_debug,A_optimize,B_newcode,B_debug,B_optimize;
    cin>>A_newcode>>A_debug>>A_optimize;
    cin>>B_newcode>>B_debug>>B_optimize;
    if(((A_newcode && B_newcode)==1)&&((A_debug||B_debug)==1)&&((A_optimize||B_optimize)==1))
    cout<<"compatible";
    else
    cout<<"not compatible";
}