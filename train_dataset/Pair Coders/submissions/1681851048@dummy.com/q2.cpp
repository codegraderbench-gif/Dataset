#include <simplecpp>

main_program{
    int n1,n2,d1,d2,o1,o2;
    bool compitable = false;

    cin>>n1>>d1>>o1;
    cin>>n2>>d2>>o2;

    if (n1 == 1 && n2 == 1){
        if (d1==1 || d2==1){
            if (o1==1 || o2==1){
                compitable = true;
            }
        }
    }

    if (compitable)
        cout<<"compatible";
    else
        cout<<"not compatible";
}