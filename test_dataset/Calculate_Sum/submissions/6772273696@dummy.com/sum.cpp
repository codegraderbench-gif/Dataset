#include<iostream>
using namespace std;

int main()
{
    int n, arr[100], x;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cin >> x;
    int sum = 0;
    for(int i = 0; i < n; i++)
    {
        cout << arr[n - i - 1] << " ";
        sum += (arr[i] > x ? arr[i] : 0);
    }
    cout << endl << sum << endl;
}
