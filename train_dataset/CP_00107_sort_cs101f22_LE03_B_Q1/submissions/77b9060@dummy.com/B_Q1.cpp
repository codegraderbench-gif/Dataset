#include<iostream>
#define MAX 20
using namespace std;
int nswap=0;
int ncomp=0;
void mswap (char *a, char *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int string_compare (char *f, char * l){
int i = 0;
ncomp++;
for (;;){
if (f[i] == 0 && l[i] == 0) return 0;
if (f[i] == 0) return -1;
if (l[i] == 0) return +1;
if (f[i] < l[i]) return -1;
if (f[i] > l[i]) return +1;
i++;
}
return 0;
}
void string_sort (char A[MAX][MAX], int n)
{
   int i, j;

    for (i=1;i < n;i++)
    {
        j = i;
        
        while (j > 0 && string_compare(A[j-1],A[j])==1)
        {nswap++;
           for (int k=0;k<MAX && (A[j][k]!=0||A[j-1][k]!=0);k++){ mswap (&A[j][k],&A[j-1][k]);}
            j = j - 1;
	}
    }
}
int main(){
int n;
cin>>n;
char a[MAX][MAX];
for(int i=0;i<n;i++){for (int j=0;j<n;j++){a[i][j]='\0';}}
for(int i=0;i<n;i++){cin>>a[i];}
string_sort(a,n);
for(int i=n-1;i>=0;i--){cout<<a[i]<<endl;}
cout<<ncomp<<endl<<nswap;
}

