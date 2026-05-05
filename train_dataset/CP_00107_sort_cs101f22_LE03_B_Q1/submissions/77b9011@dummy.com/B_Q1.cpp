#include <iostream>
using namespace std;
int c1=0, c2=0;

void myswap(char a[], char b[])
{++c2;
char c[12];
int i=0, j=0, k=0;
while(a[i]!=0){c[i]=a[i];++i;} c[i]=0;
while (b[j]!=0) {a[j]=b[j]; ++j;} a[j]=0;
while (c[k]!=0) {b[k]=c[k]; ++k;} b[k]=0;
return;
}

int string_compare(char a[], char b[])
{++c1;
for (int i=0; ; ++i)
{if (a[i]==0 && b[i]==0) return 0;
if (a[i]<b[i] || a[i]==0) return 1;
if (a[i]>b[i] || b[i]==0) return (-1);
}
}

void string_sort(char a[][12], int n)
{ int i=1, j;
    for (;i < n;++i){
        j = i;
        while (j > 0 && string_compare(a[j-1], a[j])<=0) {
            myswap (a[j], a[j-1]);
            --j;
        }
    }
}

int main()
{int n; cin>>n;
char a[n][12];
for (int i=0; i<n; ++i) cin>>a[i];
string_sort(a, n);
for (int i=n-1; i>=0; --i) cout<<a[i]<<'\n';
cout<<c1<<'\n'<<c2;
return 0;
}
