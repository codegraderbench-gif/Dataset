#include<simplecpp>
main_program{
    int ncode1,ncode2,debug1,debug2,optimal1,optimal2;
    cin>>ncode1>>debug1>>optimal1>>ncode2>>debug2>>optimal2;
    if(ncode1==1 && ncode2==1){
        if((debug1==1 || debug2==1) && (optimal1==1 || optimal2==1)){
           cout<<"compatible";
        }
        else cout<<"not compatible";
    }
    else cout<<"not compatible";
}