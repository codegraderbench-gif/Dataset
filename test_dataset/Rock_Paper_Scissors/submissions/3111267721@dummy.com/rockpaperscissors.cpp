#include<simplecpp>
main_program{
    char m,n;
    cin>>m>>n;
    if(m==n){cout<<"T";}
    else if(m=='p'&&n=='r'){cout<<"1";}
    else if(m=='p'&&n=='s'){cout<<"2";}
    else if(m=='r'&&n=='p'){cout<<"2";}
    else if(m=='r'&&n=='s'){cout<<"1";}
    else if(m=='s'&&n=='p'){cout<<"1";}
    else if(m=='s'&&n=='r'){cout<<"2";}
}