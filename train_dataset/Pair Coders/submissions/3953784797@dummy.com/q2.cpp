#include<simplecpp>
main_program{
    bool a1,a2,a3,b1,b2,b3; //a1,a2,a3 be newcode,debugging,optimizing respectively for first progammer and similar for second
    cin>>a1>>a2>>a3;
    cin>>b1>>b2>>b3;
    if ( (a1&b1) & (a2|b2) & (a3|b3)){ //all 3 conditions satisfied simultaneously as per question
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}