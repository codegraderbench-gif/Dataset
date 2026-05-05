#include<iostream>
#include<cmath>
#include<string.h>
using namespace std;

#define max 12

int string_compare(char *a,char *b,int &x)
{
int i=0; x=x+1;
while(a[i]==b[i] && i<max && a[i]!=0) i++;
if(a[i]<b[i]) return 1;
else if(a[i]>b[i]) return -1;
else return 0;
}

void string_sort(char a[][max],int n,int &x,int &y)
{
int i,j;
for(int i=1;i<n;i++)
  {
  j=i;
  while(j>0 && string_compare(a[j-1],a[j],x)==-1)
          {
          swap(a[j-1],a[j]);
          j=j-1;  y=y+1;
          }
  }
}

int main()
{
int n;
cin>>n;
char a[n][max];
for(int i=0;i<n;i++) cin>>a[i];
int x,y;
x=y=0;
string_sort(a,n,x,y);
for(int i=n-1;i>=0;i--) cout<<a[i]<<endl;
cout<<x<<endl<<y;
}
