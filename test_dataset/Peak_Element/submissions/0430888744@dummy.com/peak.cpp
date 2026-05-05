#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int size;cin>>size;
    vector<int> vct(size,0);
    for(int i=0;i<size;i++)
    {
        cin>>vct[i];
    }
    for(int i=size-1;i>=0;i--)cout<<vct[i]<<" ";
    cout<<endl;
    for(int i=1;i<size-1;i++)
    {
        if((vct[i]>vct[i-1])&&(vct[i]>vct[i+1]))
        {cout<<i; break;}
    }
    return 0;
}