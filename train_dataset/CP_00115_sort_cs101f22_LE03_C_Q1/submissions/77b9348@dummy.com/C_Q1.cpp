#include<iostream>
#include<cmath>
using namespace std;

int string_compare( char* first, char * second)
{
    int i=0;
    while (true)
    {
        if (first[i]==0 && second[i]==0) return 0;
        if (first[i]==0) return 1;
        if (second[i]==0) return -1;
        if (first[i] < second[i]) return 1;
        if (first[i] > second[i]) return -1;
        i++;
    }
    return 0;
}

void string_sort(char x[][12], int n)
{
    int swap=0,compare=0,k;
    int i,j;
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            k = string_compare(x[j],x[j+1]);
            if (k==0 || k==1 || k==-1) compare++;   // the compare will be used nC2 times
                                                    // therefore the answers in test cases are wrong 
            if(k==1)   
            {
                for ( int a=0; a < 12; a++)
                {
                    char temp= x[j][a];
                    x[j][a]=x[j+1][a];
                    x[j+1][a] = temp;
                }
                swap++;
            }
        }
    }
    for (int b=0; b<n; b++)
    {
        cout << x[b] << " ";   
    }
    cout << endl;
    cout << compare << " " << swap ;   // question asks about the no.of STRING
                                       // swaps not the total no.of swaps I chose to
                                        // swap the string by swapping element by element
                                        // so I musnt cout the total swaps but 
                                        // no.of STRING SWAPS 
}




int main()
{
    int n;
    cin >> n;
    char A[n][12];
    for ( int i=0; i<n; i++)
    {
        cin >> A[i];
    }
    string_sort(A,n);
}