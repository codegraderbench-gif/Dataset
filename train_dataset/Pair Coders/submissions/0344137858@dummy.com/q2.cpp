#include<simplecpp>
main_program{
    bool x1,y1,z1;
    cin>>x1>>y1>>z1;
     bool x2,y2,z2;
    cin>>x2>>y2>>z2;
    
    if((x1&&x2)&&(y1||y2)&&(z1||z2)){
   cout<<"compatible";
    }
   else {
    cout<<"not compatible";
   }
    
}