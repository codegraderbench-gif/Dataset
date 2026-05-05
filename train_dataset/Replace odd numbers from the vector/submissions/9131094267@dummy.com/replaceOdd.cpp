#include <vector>
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> m;
    for(int i=0;i<n;i++)
    {
        int t;
        cin>>t;
        m.push_back(t);

    }
    for(int i=n-1;i>=0;i--)
    {
        cout<<m[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        if(m[i]%2==0)
        {
            cout<<m[i]<<" ";
        }
        else
        {
            cout<<0<<" ";
        }
    }
}