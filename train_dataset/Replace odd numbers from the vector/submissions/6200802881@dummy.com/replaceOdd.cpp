#include<iostream>
#include<vector>
const int Nmax=100;
using namespace std;
int main()
{
    int N;
    cin >> N;
    vector<int> inte(N);

    
    for(int i=0;i<N;i++)
    {
        cin >> inte[i];
        
    }
    for(int i=N-1;i>=0;i--)
    {
        cout<<inte[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<N;i++)
    {
        
        if(inte[i]%2!=0) inte[i]=0;
    }
    for(int i=0;i<N;i++)
    {
        cout<<inte[i]<<" ";
    }
    cout<<endl;
}