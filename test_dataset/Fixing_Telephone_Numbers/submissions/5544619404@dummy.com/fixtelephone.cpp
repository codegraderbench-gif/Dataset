#include <iostream>
using namespace std;
int main()
{
    int n1,n2,sum=0;
    cin>>n1;
    cin>>n2;
    sum=n1+n2;
    if(sum/1000 ==1 || sum/1000 ==3 || sum/1000 ==4)
    cout<<"2159"<<sum;
    else if(sum/1000 ==5|| sum/1000 ==7|| sum/1000 ==8)
    cout<<"2576"<<sum;
    else if(sum/1000 ==0|| sum/1000 ==2|| sum/1000 ==6||sum/1000 ==9)
    cout<<"invalid";
}