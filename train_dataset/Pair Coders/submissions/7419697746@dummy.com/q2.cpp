#include<simplecpp>
bool iscompatible(int a1, int b1, int c1,int a2,int b2,int c2){
    if(a1==1 && a1==a2){
        if((b1|b2)==1){
            if((c1|c2)==1)
            return 1;
            else 
            return 0;

        }
         else 
            return 0;
    }
     else 
            return 0;
}

main_program{
    int a1,a2,b1,b2,c1,c2;
    cin>>a1>>b1>>c1;
    cin>>a2>>b2>>c2;
    if(iscompatible(a1,b1,c1,a2,b2,c2))
    cout<<"compatible";
    else
    cout<<"not compatible";
}