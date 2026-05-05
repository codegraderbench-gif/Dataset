#include<iostream>
using namespace std;
int main()
{
    int N;
    cin>>N;
    int A[N];
    int i;
    for(i=0; i<N; ++i)
    {
        cin>>A[i];
    }
    int sum=0;
    for(i=0; i<(N/2); ++i)
    {
        sum+=A[i+2];
    }
    cout<<sum;
}