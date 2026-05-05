#include <simplecpp>

main_program{
    bool a1,a2,a3,b1,b2,b3,c1,c2,c3;
    cin>>a1>>a2>>a3;
    cin>>b1>>b2>>b3;

    c1=((a1==1) && (b1==1));
    c2=((a2==1) || (b2==1));
    c3=((a3==1) || (b3==1));

    if (c1 && c2 && c3){
        cout<<"compatible";
    }
    else {
        cout<<"not compatible";
    }
}