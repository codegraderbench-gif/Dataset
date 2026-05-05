#include <iostream>

using namespace std;

int recurse(int jumps[],int n,int i)
    {
        int newi;
        if(i==n-1) return 1;
        if(i>n-1) return 0;
       
        for (int x=i+1; x<=i+jumps[i]; x++)
        {
            newi=x;
            return recurse(jumps, n, newi);
        }
    }    

int main()
{
    int n,k;
    cin>>n;
    int jumps[n];

    for(int i=0; i<n; i++)
    {
        cin>>jumps[i];
    }

    k=recurse(jumps,n,0);
    
    cout<<k;  
}