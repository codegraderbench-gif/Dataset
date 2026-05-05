#include<simplecpp>
main_program
{
    int n1=0;
    int n2=0;int n3=0;
    cin>>n1>>n2;
    n3=n1+n2;
    if((n3>=0&&n3<1000)||(n3>=2000&&n3<3000)||(n3>=6000&&n3<7000)||(n3>=9000&&n3<10000))
    cout<<"invalid";
    else if((n3>=1000&&n3<2000)||(n3>=3000&&n3<5000))
    {
        cout<<"2159"<<n3;
    }
    else
    {
        cout<<"2176"<<n3;
    }

}