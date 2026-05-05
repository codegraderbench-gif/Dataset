#include<simplecpp>
main_program
{
    char c1,c2;
    cin>>c1>>c2;
    if(c1==c2)
    cout<<"T"<<endl;
    else if(((c1=='r')&&(c2=='p'))||((c1=='p')&&(c2=='s'))||((c1=='s')&&(c2=='r')))
    cout<<"2";
    else
    cout<<"1";
}