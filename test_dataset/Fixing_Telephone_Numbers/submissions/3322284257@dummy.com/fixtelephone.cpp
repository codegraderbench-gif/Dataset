#include <simplecpp> 
main_program { 
    int a,b;
    cin>>a>>b;
    int x=(a+b)/1000;
    if(x==1 || x==3 || x==4)
    {
        cout<<"2159"<<(a+b);
    }
    else if(x==5 || x==7|| x==8)
    {
        cout<<"2576"<<(a+b);
    }
    else
    cout<<"invalid";
}