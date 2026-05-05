#include<iostream>
using namespace std;
int string_compare(char *a,char *b)
{
int t=0;
  for(int k=0;a[k]!='\0';k++)
  {t=t+1;}
  int j;
  for(int i=0;a[i]!='\0';i++)
 {
  if (a[i] == b[i]) 
  {j=j+1;}
  if (a[i]< b[i]) return 1;
  if (a[i] > a[i+1]) return -1;
 }
 if(t==j) return 0;
}
}
void string_sort(char a[][11],int n)
{
 for(int k=0;k<n;k++)
 {
 for(int i=0;i<n-1;i++)
 {
  int g=string_compare(a[i],a[i+1]);
  if(g==1)
  {
   int hist[11];
   int t;
   for(t=0;a[i][t]!='\0';t++)
   {
    hist[t]=a[i][t];
   }
   hist[t]=a[i][t];
  int f;
  for(f=0;a[i+1][f]!='\0';f++)
   {
    a[i][f]=a[i+1][f];
   }
   a[i][f]=a[i+1][f];
     int m;
  for(m=0;a[i+1][m]!='\0';m++)
   {
    a[i+1][m]=hist[m];
   }
   a[i+1][m]=hist[m];
  }
 }
 }
  for(int i=0;i<n;i++)
 {
  cout<<a[i];
 }
}


int main()
{
 int n;
 cin>>n;
 char a[n][11];
 for(int i=0;i<n;i++)
 {
  get(a[n]);
 }
  string_sort(a,n);
}
