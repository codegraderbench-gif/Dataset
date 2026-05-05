#include<simplecpp>
main_program{
    bool a1, a2, b1, b2, c1, c2;
    cin>>a1>>a2>>b1>>b2>>c1>>c2;
    bool af, bf, cf;
    af = a1&a2;
    bf = b1|b2;
    cf = c1|c2;
    if(af == bf == cf){
        cout<<"compatible";
    }
    else
    cout<<"not compatible";
}