#include <simplecpp>

main_program{
    int n1, n2, d1, d2, o1, o2;
    cin>>n1>>d1>>o1;
    cin>>n2>>d2>>o2;
    if(n1 == 0 || n2 == 0){
        cout<<"not compatible";
    }
    else if(d1 == 0 && d2 == 0){
        cout<<"not compatible";
    }
    else if(o1 == 0 && o2 == 0){
        cout<<"not compatible";
    }
    else{
        cout<<"compatible";
    }
}
