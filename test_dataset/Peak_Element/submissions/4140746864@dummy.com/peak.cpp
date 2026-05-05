#include <iostream>
#include <vector>

using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> vec(n, 0);
    for (int i=0; i<n; ++i)
    {
        cin >> vec[i];
    }

    for (int i=0; i<n; ++i)
    {
        if (i!=n-1) cout << vec[n-1-i] << ' ';
        else cout << vec[n-1-i];
    }

    int tracker=0;
    for (int i=1; i<n-1; ++i)
    {
        if (vec[i]>vec[i-1] && vec[i]>vec[i+1])
        {
            tracker = i;
            break;
        }
    }
    cout << endl << tracker;
}