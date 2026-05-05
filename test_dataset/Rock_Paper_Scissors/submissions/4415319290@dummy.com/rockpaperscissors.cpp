#include <simplecpp>
main_program{
    char a,b;
    cin>>a>>b;
    if(a==b) cout<<"T";
    else if ((a=='p' && b=='r') || b=='p' && a=='r'){
        if(a=='p') cout<<"1";
        else cout<<"2";
    }
    else if ((a=='s' && b=='p') || b=='s' && a=='p'){
        if(a=='s') cout<<"1";
        else cout<<"2";
    }
    else if ((a=='r' && b=='s') || b=='r' && a=='s'){
        if(a=='r') cout<<"1";
        else cout<<"2";
    }
}