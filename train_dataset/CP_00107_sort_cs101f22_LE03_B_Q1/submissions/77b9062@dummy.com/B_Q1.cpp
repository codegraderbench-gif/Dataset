#include<iostream>
#define max 12
using namespace std;
void myswap(char* a, char* b)
{
char temp[max];
for(int i=0;i<max;i++)
{
temp[i]=a[i];
a[i]=b[i];
b[i]=temp[i];
}
}
int string_compare(char a[max], char b[max])
{
int i=0;
while(a[i]=='\0' && b[i]=='\0')
{
if(a[i]>b[i])
return -1;
else if(a[i]<b[i])
return 1;
else
i++;
}
if(a[i]=='\0' && b[i]!='\0')
return 1;
if(a[i]!='\0' && b[i]=='\0')
return -1;
}
void string_sort(char a[max][max], int n)
{
int i,j;
for(i=1;i<n;i++)
j=i;
int k=string_compare(a[j],a[j-1]);
while(j>0 && k==1)
{
myswap(&a[j],&a[j-1]);
j=j-1;
}
}
int main()
{
int n;
cin>>n;
char a[n][max];
for(int i=0;i<n;i++)
{
	for(int j=0;j<max-1;j++)
	{
	cin>>a[i][j];
	}
}
string_sort(a,n);
for(int i=0;i<n;i++)
{
	for(int j=0;j<max-1;j++)
	{
	cout<<a[i][j];
	}
}
}
