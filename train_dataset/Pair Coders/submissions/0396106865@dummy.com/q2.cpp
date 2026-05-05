#include<simplecpp>

main_program{
    bool aN, aD, aO,bN,bD,bO;
    cin>>aN>>aD>>aO;
    cin>>bN>>bD>>bO;
    if(aN&&bN  &&  aD||bD  &&  aO||bO){
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}