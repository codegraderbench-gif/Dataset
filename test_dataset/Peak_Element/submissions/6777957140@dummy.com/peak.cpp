#include <iostream>

using namespace std;

int main()
{
    int n; cin >> n;
    int a[100];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    //Printing the array in reverse order.
    for(int i = 0; i < n; i++) cout << a[n - 1 - i] << " ";
    cout << endl;
    
    //Finding a peak element.
    for(int i = 1; i < n - 1; i++)
    {
        if(a[i] > a[i - 1] && a[i] > a[i + 1])
        {
            cout << i << endl;
            return 0;
        }
    }
}