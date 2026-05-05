#include <iostream>
using std::cin;
using std::cout;
using std::endl;
int main()
{
        int n,X;
        cin>>n;
        int A[n];
        for(int i=0;i<n;i++)
        {
                cin>>A[i];
        }
        for(int j=(n-1);j>=0;j--)
        {
                cout<<A[j]<<" ";
        }
        cout<<endl;
        cin>>X;
        int sum=0;
        for(int k=0;k<n;k++)
        {
                if(A[k]>X)
                {
                        sum+=A[k];
                }
        }
        cout<<sum;
}

    