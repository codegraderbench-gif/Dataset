#include<simplecpp>
main_program{
    int A1, A2, A3, B1, B2, B3;
    cin>> A1 >> A2 >> A3;
    cin>> B1 >> B2 >> B3;
    
    if ( (A1 && B1) && (A2 || B2) && (A3 || B3)){
         cout<<"compatible"<<endl;
        }
    else cout<<"not compatible"<<endl;
    
 }