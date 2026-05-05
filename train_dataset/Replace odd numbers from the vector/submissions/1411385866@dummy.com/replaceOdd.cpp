#include<iostream>
#include<vector>
using std::cin; using std::cout; using std::endl; using std::vector;
int main()
{
    int n;
    cin>>n;
   
    vector<int>v(n);
    for (int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    for (int i=n-1; i>=0; i--)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    for (int i=0; i<n; i++)
    {
        if(v[i]%2 !=0)
        {
            v[i]=0;
        }
        cout<<v[i]<<" ";
    }
    
}