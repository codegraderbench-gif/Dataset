#include<iostream>
#include<vector>
using namespace std;
int main()
{   
    int x;
    cin>>x;
    int numbers[x];
    for(int i=0;i<x;i++)
    {
        cin>>numbers[i];
    };
    for(int i=x-1;i>=0;i--)
    {
        cout<<numbers[i]<<" ";
    };
    cout<<endl;
    for(int i=0;i<x;i++)
    {
        if(numbers[i]%2==1)
        {
            numbers[i]=0;
        };
    }
    for(int i=0;i<x;i++)
    {
        cout<<numbers[i]<<" ";
    };  
   
    cout<<endl;
    return 0;
}