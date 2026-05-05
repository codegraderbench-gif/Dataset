#include<simplecpp>
#include<iostream>
int main()
{
    int a,b;
    cin>>a;
    cin>>b;
    int n=a+b;
    int num=n;
    int count=0;
    while(n>0)
    {
        int temp=n%10;
        n=n/10;
        count++;
    }
    if (count==4)
    {
        int x=num/1000;
        if(x==1 || x==3 || x==4)
        {
            cout<<"2159"<<num<<endl;
        }
        else if(x==5 || x==7 || x==8)
        {
            cout<<"2576"<<num<<endl;
        }
        else cout<<"invalid";
    }
    else cout<<"invalid";
}