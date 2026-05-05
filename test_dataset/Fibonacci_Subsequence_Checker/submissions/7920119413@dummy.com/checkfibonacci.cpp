#include<iostream>
using namespace std;

bool fibo(int x)
{
    if(x==0 || x==1)
    return 1;
    int i=1,j=1, k=0;
    while(x>k)
    {
        k=i+j;
        i=j;
        j=k;
    }
    if(x==k)
    return 1;
    else return 0;
}
int main()
{
    unsigned int m,x,y=0;
    bool flag=1;
    cin>>m;
    for(int i=0;i<m;i++)
    {
        cin>>x;
        if(fibo(x) && x>=y)
        y=x;
        else{
             flag=0;
             break;
        }
    }
    cout<<(flag==1? "true": "false");
}