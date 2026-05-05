#include <iostream>
using namespace std;
int main()
{
    int x;cin>>x;
    if(x<=100)
    {
        int num[x];
        for(int i=0;i<x;i++)
        {
            cin>>num[i];
        }
        for(int i=x-1;i>-1;i--)
            {  
            cout<<num[i]<<" ";

        }
        cout<<" "<<endl;
        for(int i=0;i<x;i++)
        {
            if(num[i]%2!=0)
            {
               num[i]=0;
            }
        }
        for(int i=0;i<x;i++)
        {
            cout<<num[i]<<" ";
        }
}
}