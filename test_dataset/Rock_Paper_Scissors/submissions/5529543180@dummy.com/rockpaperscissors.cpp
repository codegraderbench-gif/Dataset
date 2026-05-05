#include<simplecpp>
main_program{
    char c1,c2;
    cin>>c1 >>c2;
    if(c1==c2)cout<<"T";
    else if(c1=='s' && c2=='p')cout<<"1";
    else if(c1=='p' && c2=='r')cout<<"1";
    else if(c1=='r' && c2=='s')cout<<"1";
    else if(c2=='s' && c1=='p')cout<<"2";
    else if(c2=='p' && c1=='r')cout<<"2";
    else if(c2=='r' && c1=='s')cout<<"2";
}