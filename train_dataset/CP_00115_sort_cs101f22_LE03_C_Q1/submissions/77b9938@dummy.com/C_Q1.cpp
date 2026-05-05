#include<iostream>
#define MAX 100
using namespace std;
int string_compare(char *a,char *b)
{int i=0,r,j=0;
for(i=0;i<12;i++)
{if((int)a[i]>(int)b[i]){j==-1;break;}
if((int)a[i]<(int)b[i]){j==1;break;}}
return j;}
void swap(char *a,char *b)
{char t=*a;
*a=*b;
*b=t;}

void string_sort(char c[100][100],int n)
{int i,j,k,count=0;
	for(i=0;i<n-1;i++)
		{for(j=0;j<n-1;j++)
{k=string_compare(c[i],c[i+1]);count++;
if(j==-1){swap(&c[i],&c[i+1]);}
}}
for(i=0;i<n;i++)
{cout<<c[i]<<" ";}
cout<<count;}

int main()
{int n,i;
cin>>n;
char c[n][100];
for(i=0;i<n;i++)
{cin>>c[i];}
string_sort(c,n);


}

