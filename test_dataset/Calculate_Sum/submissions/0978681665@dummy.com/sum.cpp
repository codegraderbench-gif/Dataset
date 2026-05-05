#include<iostream>
using namespace std;
int main()
{
    int n, sum=0, X;
    cin >> n;
    int arr[n];
    int i;
    if(n>=0 && n<=100)
    {
    for(i=0; i<n; i++)
    {
        cin >> arr[i];
        if(arr[i]>=-500 && arr[i]<=500)
        cout << arr[i] << " ";
    }
    cin >> X;
    cout << "\n";
    for(i=0; i<n; i++)
    {
        if(arr[i]>X)
        {
            sum+=arr[i];
        }
    }
    cout << sum << endl;
    }
}