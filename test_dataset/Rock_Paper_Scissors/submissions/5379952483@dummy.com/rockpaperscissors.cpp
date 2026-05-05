#include<simplecpp>
main_program
{   char p1,p2;
    cin>>p1>>p2;
    if(p1=='r'&& p2=='s' || p1=='p' && p2=='r' || p1=='s' && p2=='p')
    cout<<1;
    else if(p1=='r' && p2=='r' || p1=='s'&& p2=='s' || p1=='p'&& p2=='p')
    cout<<'T';
    else
    cout<<2;

}