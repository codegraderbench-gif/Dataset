#include<simplecpp>
main_program{
    int x,y,z,u;
    cin>>x>>y;
    z=x+y;
    u=(z/1000);
    if(u==1||u==3||u==4)
    {
        cout<<"2159"<<z;
    }
    else if(u==5||u==7||u==8)
    {
        cout<<"2576"<<z;
    }    
    else
    {
        cout<<"invalid";
    }
}