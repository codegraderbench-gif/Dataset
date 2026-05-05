#include<simplecpp>

main_program{
    bool a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    if(a==1 && d==1){
        if((b==1 && e==0) || (b==0 && e==1) || (b==1 && e==1)){
            if((c==1 && f==0) || (c==0 && f==1) || (c==1 & f==1)){
                cout<<"compatible";
            }
        }
    }
    else {cout<<"not compatible";}




}