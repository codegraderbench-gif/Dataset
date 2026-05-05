#include<simplecpp>
main_program
{
    int m,n,d,f;
    cin>>m>>n;
    d=m+n;
    if((d/1000)==1||(d/1000)==3||(d/1000)==4)
    {
        f=d+21590000;
        cout<<f;
    }
    else if((d/1000)==5||(d/1000)==7||(d/1000)==8)
    {
        f=d+25760000;
        cout<<f;
    }
    else
    {
        cout<<"invalid";
    }
}