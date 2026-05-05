#include <simplecpp>

int nthfib(int n)
{
    if (n==0) return 0;
    else if (n==1) return 1;
    else return nthfib(n-1) + nthfib(n-2);
}

main_program
{
    int m, currentInt, whichFibCurrent=-1, whichFibPrev=-1, count1=0;
    cin >> m;
    bool isSubsequence=true, isFib=false;
    for (int i=0; i<m; ++i)
    {
        cin >> currentInt;
        isFib=false;
        for (int j=0; j<=currentInt+1; ++j)
        {
            if (nthfib(j)==currentInt)
            {
                if (j==1) count1 += 1;
                whichFibCurrent = j;

                isFib = true;

                break;
            }
        }

        if (!isFib) 
        {
            isSubsequence = false;
            break;
        }

        if ( ((whichFibCurrent == 1 && whichFibPrev == 1) && count1 <= 2) || whichFibCurrent > whichFibPrev);
        else 
        {
            isSubsequence = false;
            break;
        }

        whichFibPrev = whichFibCurrent;
    }

    if (isSubsequence) cout << "true";
    else cout << "false";
}