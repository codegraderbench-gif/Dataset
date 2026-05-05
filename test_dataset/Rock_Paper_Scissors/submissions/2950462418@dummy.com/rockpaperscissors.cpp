#include<simplecpp>
main_program{
    char a,b;
    cin>>a>>b;
    if((a=='r' && b=='p')||(a=='s' && b=='r')||(a=='p' && b=='s')){
        cout<<2;
    }
    else if((a=='p' && b=='r')||(a=='r' && b=='s')||(a=='s' && b=='p')){
        cout<<1;
    }
    else{
        cout<<'T';
    }
}