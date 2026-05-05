#include<simplecpp>
main_program{

int a,b,c,d,e,f;
cin>>a>>b>>c;
cin>>d>>e>>f;

if( c== 0 && f==0){
    cout<<"not compatible";
}

else if ( c==1 || f ==1 ){
    if (b==0 && e ==0){
        cout<<"not compatible";}
    else if (b==1 || e==1){
        if ( a== 1 && d==1){
            cout<<"compatible";}
        else if(a==0 || d== 0){
            cout<<"not compatible";}
    }
}









}














