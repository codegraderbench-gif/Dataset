#include <simplecpp>

main_program
{
    int n; cin >> n;
    int f=0,b=0;
    char x;
    bool val = true;
    for(int i=0; i<n; i++)
    {
        cin >> x;
        if(x == '(')
        {
            f++;
        }
        else b++;
        if( b > f ) val = false;
    }
    if(f != b) val = false;
    if(val) cout << "VALID ";
    else cout << "INVALID ";
    cout << f-b;
}