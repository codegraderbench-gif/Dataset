#include<simplecpp>
main_program
{
    int x , y , sum;
    int pref1=2159 , pref2=2576;
    cin>>x>>y;
    sum= x+y;
    if((sum>=1000 && sum<2000) || (sum>=3000 && sum<5000))
    cout<<pref1<<sum;
    else if((sum>=5000 && sum<6000) || (sum>=7000 && sum<9000))
    cout<<pref2<<sum;
    else
    cout<<"invalid";


}