#include<simplecpp>
main_program{
    int a,b;
    cin>>a>>b;
    int sum=a+b;
    if(sum>=1000 && sum<=1999 || sum>=3000 && sum<=3999 || sum>=4000 && sum<=4999)
    {
        cout<<21590000 + sum;
    }
    if(sum>=5000 && sum<=5999 || sum>=7000 && sum<=7999 || sum>=8000 && sum<=8999)
    {
        cout<<25760000 + sum;
    }
    if(sum>=0000 && sum<=999 || sum>=2000 && sum<=2999 || sum>=6000 && sum<=6999 || sum>=9000 && sum<=9999)
    {
        cout<<"invalid";
    }
}