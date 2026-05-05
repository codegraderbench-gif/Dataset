#include<simplecpp>
main_program{
    char a,b,c,d,e,f;
    cin>>a;cin>>b;cin>>c;
    
    cin>>d;cin>>e;cin>>f;

    if((a=='0') || (d=='0')){cout<<"not compatible";}
    else if((b=='1')||(e=='1')){
        if((c=='1')||(f=='1')){cout<<"compatible";}
        else cout<<"not compatible";
    }
}