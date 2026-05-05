#include <simplecpp>
bool newcode(bool a,bool b){
    bool k=0;
    if(a==1 && b==1){
        k=1;
    }
    return k;
}
bool debug(bool a,bool b){
    bool k=0;
    if(a==1 || b==1){
        k=1;
    }
    return k;
}
bool optimize(bool a,bool b){
    bool k=0;
    if(a==1 || b==1){
        k=1;
    }
    return k;
}

main_program{
    bool a,b,c,d,e,f,t =0,x=0,y=0;
    cin>>a>>b>>c ;
    cin>>d>>e>>f ;
    if(newcode(a,d)==1) t=1;
    if(debug(b,e)==1) x=1;
    if(optimize(c,f)==1) y=1;

    if(t==1 && x==1 && y==1){
        cout<<"compatible";
    }else{
        cout<<"not compatible";
    }

}