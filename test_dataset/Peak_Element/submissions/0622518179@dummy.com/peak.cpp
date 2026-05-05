#include <iostream>

using std::cin, std::cout;

int main(void)
{
    int n;
    cin >> n;
    int a[100];
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
    }
    for (int i=0; i<n; i++)
    {
        cout << a[n-1-i] << " ";
    }
    cout << "\n";
    int peak=-1;
    for (int i=1; i<(n-1); i++)
    {
        if (a[i]>a[i-1] && a[i]>a[i+1])
        {
            peak=i;
            break;
        }
    }
    cout << peak;
}