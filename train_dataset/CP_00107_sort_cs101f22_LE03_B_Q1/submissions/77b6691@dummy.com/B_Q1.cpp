include<iostream>
#define MAX 100
using namespace std;
void input(char *&A,int n)
{
for(int i=0;i<n;i++)
{
cin >> A[i];
}
}
int string_compare(char *f, char *s)
{
int i=0;
while (true)
{
if (f[i]==0 && s[i]==0) return 0;
if (f[i]==0) return -1;
if (s[i]==0) return +1;
if (f[i]<s[i]) return -1;
if (f[i]>s[i]) return +1;
i++;
}
return 0;
}
void string_sort(char A[][MAX], int n)
{
int i,j,k=0;
char t[MAX];
for(k=0;A[j]!=0;k++)
{t[k]=A[i][j]
for(i=1;i<n;i++)
{
j=i;
while (j>0 && A[j-1]>A[j])
{
t=A[j-1];
A[j-1]=A[j];
A[j]=t;
j=j-1;
}
}
}
void string_print(char A[][MAX], int n)
{
for(int i=n-1;i>=0;i--)
{
cout << A[i] << '\n';
}
}
int main ()
{
int n;
cin >> n;
char A[n][MAX];
input(char A[n][MAX], int n);
string_sort(char A[n][MAX], int n);
string_print(char A[n][MAX], int n);


