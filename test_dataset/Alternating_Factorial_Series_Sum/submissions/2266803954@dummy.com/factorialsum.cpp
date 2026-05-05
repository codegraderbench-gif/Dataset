#include<simplecpp>
main_program
{
    int n;
    double term=1.0,sum=1.0;
    cin >> n;
    if(n == 1) cout << term << endl;
    else{
        for(int i =1;i <=(n-1);++i)
        {
            int tp;
            tp = i+1;
            term = term * (-1)/tp;
            sum = sum +term;
        }
        cout << sum << endl;
        }
}