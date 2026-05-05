#include<simplecpp>
main_program {
    int n1,n2,n3,n4,n5,n6;
    cin>>n1>>n2>>n3>>n4>>n5>>n6;
    if((n1!=1) || (n4!=1)) {
        cout<<"not compatible";
    } else if(((n2==1) || (n5==1)) && ((n3==1) || (n6==1))) {
        cout<<"compatible";
    } else {
        cout<<"not compatible";
    }
}