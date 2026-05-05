#include <simplecpp>
#define first (m+n)/1000

int main()
{
    int n,m, x = 2159 , y = 2576 ;
    cin >> n>> m;
    if((m+n)/1000 ==1 || (m+n)/1000 == 3 || (m+n)/1000 ==4)
    {
        cout << x << (m +n);
    }
    else 
        if(first == 5|| first == 7 || first == 8)
    {
        cout << y << (m+n);
    }
    else
    {
        cout << "invalid";
    }
}