#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector <int> v={};
    int n,x;
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cin>>x;
        v.push_back(x);
    }

    for(int i=n-1; i>=0; i--)
    {
        cout<<v[i]<<" ";
    }

    int check, sum=0;
    cin>>check;

    for(int i=0; i<n; i++)
    {
        if(v[i]>check) {sum=sum+v[i];}
    }

    cout<<"\n"<<sum;
}