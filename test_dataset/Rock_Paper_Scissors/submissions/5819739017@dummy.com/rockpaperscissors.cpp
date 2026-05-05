#include<simplecpp>
main_program{
    char x,y;
     char p,s,r;
    cin>>x>>y;
    if(x=='p' && y=='p' || x=='r' && y=='r' || x=='s' && y=='s'){
    cout<<"T";}
    else if(x=='p' && y=='r' || x=='s' && y=='p'){
    cout<<"1";}
    else if(x=='r' && y=='p' || x=='p' && y=='s'){
    cout<<"2";}
        
    }
    