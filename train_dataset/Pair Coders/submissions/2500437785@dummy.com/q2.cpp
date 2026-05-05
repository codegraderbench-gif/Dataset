#include<simplecpp>
main_program{
    bool a,b,c,d,e,f;
    cin>>a>>b>>c;
    cin>>d>>e>>f;
    if(((a+d)==2)&&(((b+e)==1)||((b+e)==2))&&(((c+f)==1)||((c+f)==2))){
        cout<<"compatible";
    }else{
        cout<<"not compatible";
    }
}