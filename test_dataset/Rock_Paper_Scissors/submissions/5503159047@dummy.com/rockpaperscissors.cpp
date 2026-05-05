#include<simplecpp>
main_program 
{
    char r,s,t,P1,P2 ;
    cin>>P1>>P2;
    if (P1=='r'&&P2=='s')
    cout<<"1"<<endl;
    else if (P1=='r'&&P2=='p')
    cout<<"2"<<endl;
    else if (P1=='s'&&P2=='r')
    cout<<"2"<<endl;
    else if (P1=='s'&&P2=='p')
    cout<<"1"<<endl;
    else if (P1=='p'&&P2=='s')
    cout<<"2"<<endl;
    else if (P1=='p'&&P2=='r')
    cout<<"1"<<endl;
    else 
    cout <<"T"<<endl;
}