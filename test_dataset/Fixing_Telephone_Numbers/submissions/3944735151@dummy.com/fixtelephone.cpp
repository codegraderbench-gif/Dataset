#include <simplecpp>
main_program
{
    unsigned int n,m;
    cin>>n>>m;
    int sum=n+m;
    int num=sum;
    int newnum;
    if(0<=sum && sum<=9999)
    {
        sum/=1000;
        if(sum==1 || sum==3 ||sum==4)
        {
            newnum=((2159*10000)+num);
            cout<<newnum;
        }
        if(sum==5||sum==7||sum==8)
        {
            newnum=((2576*10000)+num);
            cout<<newnum;
        }
        else
        {
            cout<<"invalid";
        }
    }
    else
    {
        cout<<"invalid";
    }
}