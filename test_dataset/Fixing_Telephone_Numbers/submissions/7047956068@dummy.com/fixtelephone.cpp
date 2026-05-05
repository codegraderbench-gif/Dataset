#include<simplecpp>
main_program
{
    int n1,n2,sum;
    cin>>n1>>n2;
    sum=n1+n2;
    if(sum>=0&&sum<1000)
    cout<<"invalid"<<endl;
    else if ((sum>=1000&&sum<2000)|| (sum>=3000&&sum<5000))
    cout<<"2159"<<sum<<endl;
    else if ((sum>=5000&&sum<6000)||(sum>=7000&&sum<9000))
    cout<<"2576"<<sum<<endl;
    else
       cout<<"invalid"<<endl;

}