#include <simplecpp>
main_program
{
    int n; int r; int a; long double nca;
    cin >> n >>  r;
    nca = 1;
    if (r<=(n/2))
    {
    for (a=1; a<=r; a++)
    {
        nca = ((nca)*(n-a+1))/a ;
    }
    cout << nca;
    }
    else 
    {
       for (a=n; a>r; a--)
    {
        nca = ((nca)*a)/(n-a+1) ;  //cout << nca << endl;
    }
    cout << nca; 
    }
}