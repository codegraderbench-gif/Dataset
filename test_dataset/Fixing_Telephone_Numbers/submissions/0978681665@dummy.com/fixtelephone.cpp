#include<simplecpp>
main_program
{
    int m, n, sum;
    cin >> m >> " " >> n;
    if(0<=m<=9999 && 0<=n<=9999)
    {
        sum=m+n;
        if(0<=sum<=9999)
        {
            if(1000<=sum<=1999 || 3000<=sum<=4999)
            cout << "2159" << sum;
            else if(5000<=sum<=5999 || 7000<=sum<=8999)
            cout << "2576" << sum;
            else
            cout << "invalid";
        }        
    }
}