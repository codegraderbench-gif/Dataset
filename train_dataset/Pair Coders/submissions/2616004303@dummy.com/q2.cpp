#include <simplecpp>
main_program{
    int c1,d1,o1;
    int c2,d2,o2;
    cin>>c1>>d1>>o1;
    cin>>c2>>d2>>o2;

    if( c1 == 1 && c2 == 1){
        if(((d1 == 1 || d2 == 1)) && (o1 == 1 || o2 == 1)){
            cout<<"compatible";
        }
    }
    else{
        cout<<"not compatible";
    }
}