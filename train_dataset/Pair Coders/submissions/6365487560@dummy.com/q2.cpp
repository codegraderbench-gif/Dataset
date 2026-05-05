#include<simplecpp>
main_program{
    bool A1, A2, A3, B1, B2, B3,x,y,z;
    cin>>A1>>A2>>A3>>B1>>B2>>B3;
    if(A1&&B1){x=1;}
    else{x=0;}
    if(A2||B2){y=1;}
    else{y=0;}
    if(A3||B3){z=1;}
    else{z=0;}
    if(x&&y&&z){cout<<"compatible";}
    else{cout<<"not compatible";}
}