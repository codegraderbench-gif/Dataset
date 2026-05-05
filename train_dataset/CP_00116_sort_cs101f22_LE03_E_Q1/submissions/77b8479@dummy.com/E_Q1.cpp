#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;


int string_compare(char *first, char *second)
{
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void string_sort(char A[][500], int n)
{
    int nswap=0;
    int ncomp=0;
    for (int i=n-1; i>=0; i--)
    {
        int minI = i;
        for (int j=0; j<i+1; j++)
        {
           ncomp++; 
           if (string_compare(A[j], A[minI])==1)
           {
                swap(A[minI], A[j]);
                nswap++;
           } 
        }    
    }
    for(int i=0; i<n; i++)
    {
        cout<<A[i]<<endl;
    }
    cout<<ncomp-2<<endl<<nswap;;
}

int main()
{
    int n;
    cin>>n;
    char A[500][500];
    for (int i=0; i<n; i++)
    {
        cin>>A[i];
    }
    string_sort(A, n);
}