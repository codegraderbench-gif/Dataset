




#include<iostream>
using namespace std;
#define max 100
int string_compare(char *a,char *b)
{
int i=0;
while(true)
{
if(a[i]==0 &&b[i]==0)
return 0;
if(a[i]==0)
return 1;
if(b[i]==0)
return -1;
if(a[i]>b[i])
return -1;
if(a[i]<b[i])
return 1;
i++;
}
return 0;
}
void string_sort(char a[][12],int n)
{ int i;
if(n>1)
{
char b1[n/2][12],b2[n-n/2][12];
for(i=0;i<n/2;i++)
{
b1[i][12]=a[i][12];
}
for(i=n/2;i<n;i++)
{
b2[i][12]=a[i][12];
}
string_sort(b1,n/2);
string_sort(b1,n-n/2);
}
}
void merge( char A[][12],char b1[][12],char b2[][12],int n1,int n2)
{
int cb1,cb2,ca;
cb1=cb2=ca=0;
while(cb1<n1 &&cb2<n2)
{
if(b1[cb1][12]<b2[cb2][12])
A[ca++][12]=b1[cb1++][12];
else if(b2[cb2][12]<b1[cb1][12])
A[ca++][12]=b2[cb2++][12];
else
{
A[ca++][12]=b1[cb1++][12];
A[ca++][12]=b2[cb2++][12];
}
while(cb1<n1)
A[ca++][12]=b1[cb1++][12];
while(cb2<n2)
A[ca++][12]=b2[cb2++][12];
}
}
int main ()
{
int n,i,j;
cin>>n;
cin.ignore();
char a[n][12];
for(i=0;i<n;i++)
{
cin.getline(a[i],12);
}
string_sort(a,n);

for(i=0;i<n;i++)
{
cout<<a[i]<<endl;
}
}


