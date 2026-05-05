#include<simplecpp>
main_program
{
    char r;
    char p;
    char s;
    char T;
    char a;
    char b;
    cin>>a;
    cin>>b;
    if(a=='r' && b=='s' || a=='p' && b=='r' || a=='s' && b=='p')
    cout<<"1";
    else if(a=='r' && b=='r'|| a=='p' && b=='p' || a=='s' && b=='s')
    cout<<"T";
    else 
    cout<<"2";

}