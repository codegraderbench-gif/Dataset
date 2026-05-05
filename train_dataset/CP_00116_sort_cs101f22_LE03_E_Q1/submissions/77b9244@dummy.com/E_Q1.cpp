#include<cstring>
#include<iostream>
using namespace std;
int string_compare(char *first, char *second)
{
int i=0; 
while(true)
{
if(first[i]==0&&second[i]==0)
return 0;
if(first[i]==0)
return -1;
if(second[i]==0)
return +1;
if(first[i]<second[i])
return -1;
if(first[i]>second[i])
return +1;
i++;
}
return 0;
}
void string_sort(char a[][12],int n)
{int q=0,s=0;
int i,j,d;
char c[12],c1[12];
for(i=0;i<n;i++)
{
int b=string_compare(a[i],c1);
q++;
if(b==-1)
{
char m[]=c;

}
char n=a[i][];
a[i]=l;
a[d]=n;
s++;
}
cout<<a;
}

int main()
{
int n;
cin>>n;
char a[n][12];
int i;
for(i=0;i<n;i++)
{
for(j=0;j<11;j++)
cin>>a[i][j];
}

string_sort(a,n);
}

