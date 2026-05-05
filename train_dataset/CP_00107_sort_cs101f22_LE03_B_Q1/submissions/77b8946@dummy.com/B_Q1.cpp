#include<iostream>
using namespace std;
#define MAX 30
int count_compare=0, count_swap=0;
int string_compare(char *s, char *t)
{
count_compare++;
int i=0;
while(true)
{
if(s[i]==0&&t[i]==0) return 0;
if(s[i]==0) return 1;
if(t[i]==0) return -1;
if(s[i]<t[i]) return 1;
if(t[i]<s[i]) return -1;
i++;
}
return 0;
}
void string_sort(char s[][MAX], int n)
{
int i, j;
for(i=1; i<n; i++)
{
j=i;
while(j>0&&(string_compare(s[j], s[j-1])==1))
{
count_swap++;
char temp[MAX];
for(int i=0; i<MAX; i++)
{
temp[i]=s[j][i]; s[j][i]=s[j-1][i]; s[j-1][i]=temp[i];
}
j--;
}
}
}
int main()
{
int n; cin>>n;
char s[n][MAX];
for(int i=0; i<n; i++)
for(int j=0; j<MAX; j++)
s[i][j]=0;
for(int i=0; i<n; i++)
cin>>s[i];
string_sort(s, n);
for(int i=n-1; i>=0; i--)
cout<<s[i]<<endl;
cout<<count_compare<<endl<<count_swap;
}
