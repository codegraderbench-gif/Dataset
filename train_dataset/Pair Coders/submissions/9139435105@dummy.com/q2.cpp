#include<simplecpp>
main_program{
    int n1,d1,o1,n2,d2,o2;
    cin>>n1>>d1>>o1>>n2>>d2>>o2;
    if((n1&&n2)&&(d1||d2)&&(o1||o2)){
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}