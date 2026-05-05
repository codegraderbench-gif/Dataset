#include<simplecpp>
main_program{
   int a1,a2,a3,b1,b2,b3;
    cin>>a1>>a2>>a3;
    cin>>b1>>b2>>b3;
    if ( (a1*b1==1) && (a2+b2>0) && (a3+b3>0))cout<<"compatible";
   
    else cout<<"not compatible";
}
