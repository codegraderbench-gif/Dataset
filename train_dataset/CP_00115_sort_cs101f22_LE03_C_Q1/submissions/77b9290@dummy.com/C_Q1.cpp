#include<iostream> 
using namespace std;

void string_compare(char*a,char*b ) 
{ 
 for( int i=0;i<12;i++)
    {
        if(*a[i] > *b[i] )
        { cout<<1;}
        if ( *a[i]> *b[i] )
        { cout << -1;}
         else  ( *a[i]= *b[i] ) 
        { continue ; } ;
    } ;
}

void swap (char*a, char*b)
{
    char t;
    t= *a;
    *b = t;
}

void string_sort(char*A,char n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
    {
    
     for (j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
                swap(&A[j], &A[j + 1]);
        }
    }




int main()
{
char a[11] ; char b[11] 
    cin >> n;


cin >> a;
cin >> b; 
 
 string_compare(a,b );
string_sort(a,11);

}
