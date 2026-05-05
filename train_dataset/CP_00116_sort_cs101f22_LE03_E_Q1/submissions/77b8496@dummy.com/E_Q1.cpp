#include<iostream>

using namespace std;

void swap(char * &a, char * &b)
{ int temp=a;
a=b;
b=temp;
} 

int string_compare(char *b, char *c)
{ int i=0;
while(true)
{ if (b[i]==0 && c[i]==0) return 0;
  if (b[i]==0) return -1;
  if (c[i]==0) return +1;
  if(b[i]< c[i]) return -1;
  if(b[i]> c[i]) return +1;
  i++;
}
cout<<i;
}

void stringsort(char b[][13],int n)
{
int k=string_compare;
for(int j=0; j<13; j++)
{
for(int i=0; i<n; i++)
{
 if(k=-1) swap(b[][i],b[][i+1]);

}
}}
int main()
{
int n;
cin>>n;
char a[n+1][13];
int count=0;
while(cin.getline(a[count++],13));
stringsort(a,n);
for(int j=0; j<13; j++)
{
for(int i=0; i<n; i++)
{
cout<<a[i][j];
}}
}
