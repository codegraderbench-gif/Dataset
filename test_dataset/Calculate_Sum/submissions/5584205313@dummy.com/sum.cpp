#include <iostream>
using namespace std;
int main()
{
    int N;
    cin>>N;
    int v[N];
    for(int i =0; i<N; i++)
    {
        cin>>v[i];
    }
    int X;
    cin>>X;
    for(int i =N-1; i>=0; i--)
    {
        cout<<v[i] <<' ';
    }
    cout<<endl;
    int sum = 0;
    for(int i =0; i<N; i++)
    {
        if(v[i]>X)
        {
        sum+=v[i];
        }
    }
    cout<<sum;
}