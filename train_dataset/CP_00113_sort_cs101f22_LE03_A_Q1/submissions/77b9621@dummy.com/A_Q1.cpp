#include<iostream>
#include<cstring>
using namespace std;
int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void string_sort (char A[][12], int n){
int i, j;
    for (i = 0; i < n - 1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j < n - i - 1; j++)
        {
            if (string_compare(A[j],A[j + 1])==1)
                swap(A[j], A[j + 1]);
        }
    }
}
int main()
{int n;
cin>>n;
char A[n][12];
for(int i=0;i<n;i++)
{cin>>A[i];}
string_sort(A,n);
for(int i=0;i<n;i++)
{cout<<A[i]<<endl;
}
}
