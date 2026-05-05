#include<simplecpp>
main_program{
    char a;
    char b;
    cin>>a;
    cin>>b;
    if (a=='r'){
        if (b=='p') cout<<2;
        if (b=='s') cout<<1;
        if (b=='r') cout<<'T';
    }
    if (a=='p'){
        if (b=='s') cout<<2;
        if (b=='r') cout<<1;
        if (b=='p') cout<<'T';
    }
    if (a=='s'){
        if (b=='r') cout<<2;
        if (b=='p') cout<<1;
        if (b=='s') cout<<'T';
    }
}