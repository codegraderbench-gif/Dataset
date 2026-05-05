#include <iostream>
using namespace std;

int string_compare (char *first, char * second){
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
void string_swap(char* a,char* b)
{char temp[12];
for(int i=0;i<12;i++)
{temp[i]=a[i];
a[i]=b[i];
b[i]=temp[i];
}}
void string_sort(char A[][12],int n)
  {
    int i, j;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) {
           string_swap (A[j],A[j-1]);
            j = j - 1;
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
