#include <iostream>
using namespace std;
int main()
{
    int n; cin>>n; int arr[n], X, sum = 0;
    for(int i = 0; i<n ; i++)
    {
        cin>>arr[i];
        
    }
    cin >> X;
    for(int i = 0; i<n ; i++)
    {
        cout<<arr[n-1-i]<<" ";

        if (arr[i]>X)
        {
            sum += arr[i];
        }
    }
    cout << endl << sum;
}