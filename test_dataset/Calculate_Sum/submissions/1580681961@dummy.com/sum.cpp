#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int A[n];
    int sum=0;

    for (int i=0;i<n;i++) 
    {
        cin >> A[i]; 
    }
    
    for (int i=n-1;i>=0;i--)  cout << A[i] << " ";
    
    
    int X;
    cin >> X;
    for (int i=0;i<n;i++) 
    {
        if(A[i]>X) sum+=A[i];
    }
     cout << endl << sum;
}