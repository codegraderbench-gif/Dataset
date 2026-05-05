#include<simplecpp>
main_program{
    int a,b;cin>>a>>b;
    int c=a+b;
    int d=(c/1000);
    if(d==1 ||d==3 ||d==4){cout<<"2159"<<c;}
    else if(d==5 ||d==7 ||d==8){cout<<"2576"<<c;}
    else cout<<"invalid";
}