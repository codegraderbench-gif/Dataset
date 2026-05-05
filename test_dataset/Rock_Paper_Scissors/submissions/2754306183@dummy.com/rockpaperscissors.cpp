#include<simplecpp>
main_program{
    char i,j;
    cin >> i >> j;
    if(i=='r'&&j=='p')cout<<"2";
    if(i=='r'&&j=='s')cout<<"1";
    if(i=='r'&&j=='r')cout<<"T";
    if(i=='p'&&j=='r')cout<<"1";
    if(i=='p'&&j=='s')cout<<"2";
    if(i=='p'&&j=='p')cout<<"T";
    if(i=='s'&&j=='p')cout<<"1";
    if(i=='s'&&j=='r')cout<<"2";
    if(i=='s'&&j=='s')cout<<"T";
}