#include<simplecpp>
main_program{
    char first,second;
    cin>>first>>second;
    if(first=='p'&&second=='r'||first=='s'&&second=='p'||first=='r'&&second=='s')cout<<"1";
    else if(first=='r'&&second=='p'||first=='p'&&second=='s'||first=='s'&&second=='r')cout<<"2";
    else if(first=='r'&&second=='r'||first=='p'&&second=='p'||first=='s'&&second=='s')cout<<"T";
}