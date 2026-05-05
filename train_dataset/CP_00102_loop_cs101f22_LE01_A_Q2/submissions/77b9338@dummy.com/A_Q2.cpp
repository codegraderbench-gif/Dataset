#include<iostream>
using namespace std ;
int main()
{
    int n , m , nu=0 ;
    cin >> n ;
    int k=n ;
    int y=n ;
    int counter=0 ;
    while(true)
    {
        y=y/10 ;
        counter = counter+1 ;
        if (y==0)
        {
            break ;
        }
    }
    for (int i=1 ; i<=counter ; i++)
    {
         m=n%10 ;
        n=n/10 ;
        nu=nu*10 + m ;


    }
    if (nu==k) {
    cout << "1" ;
    }
    else cout << "0" ;

}
