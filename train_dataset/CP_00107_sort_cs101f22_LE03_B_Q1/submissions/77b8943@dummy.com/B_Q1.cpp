#include<iostream>
using namespace std;
#define MAX 12

int string_compare(char* a,char* b)
{
int i=0;
while(true)
{
if(a[i]==0 && b[i]==0)return 0;
if(a[i]==0)return 1;
if(b[i]==0)return -1;
if(a[i]<b[i])return 1;
if(a[i]>b[i])return -1;
i++;
}
}

void string_sort(char arr[][MAX], int n, int* ctrswap, int* ctrcmp)
{
int i,j;
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
int cmp=string_compare(arr[j],arr[j+1]);
ctrcmp++;
if(cmp==-1)
{
char a[MAX];
strcpy(a,arr[j]);
strcpy(arr[j],arr[j+1]);
strcpy(arr[j+1],a);
ctrswap++;}
}
}
}

int main()
{
int n,ctrswap=0,ctrcmp=0;
cin>>n;
char arr[n][MAX];
for(int i=0;i<n;i++)
{
cin>>arr[i];
}
string_sort(arr,n,&ctrswap,&ctrcmp);
for(int i=n-1;i>=0;i--)
{cout<<arr[i]<<endl;}
cout<<ctrcmp<<endl;
cout<<ctrswap;
}
