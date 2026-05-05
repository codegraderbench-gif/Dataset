#include<iostream>
using namespace std;
const int MAX=12;

void mystringcopy(char *dest,char *source)
{
 int i;
 for(i=0;source[i]!=0;i++)
  {
  dest[i]=source[i];
  }
 dest[i]=source[i];
}

int string_compare(char*a,char*b)
{
 int i=0;
 while(true)
 {
  if(a[i]==0 && b[i]==0) return 0;
  if(a[i]==0) return +1;
  if(b[i]==0) return -1;
  if(a[i]>b[i]) return -1;
  if(a[i]<b[i]) return +1;
  i++;
 }
}

void merge(char a[][MAX],char b1[][MAX],char b2[][MAX],int n1,int n2)
{
int cb1,cb2,ca;cb1=cb2=ca=0;
 while(cb1<n1 && cb2<n2)
 {
  int c=string_compare(b1[cb1],b2[cb2]);
  if(c==+1) mystringcopy(a[ca++],b1[cb1++]);
  else if(c==-1) mystringcopy(a[ca++],b2[cb2++]);
  else
   {
    mystringcopy(a[ca++],b1[cb1++]);
    mystringcopy(a[ca++],b2[cb2++]);
   }
 }
while(cb1<n1) {mystringcopy(a[ca++],b1[cb1++]);}
while(cb2<n2) {mystringcopy(a[ca++],b2[cb2++]);}
}


void string_sort(char a[][MAX],int n)
{
 if(n>1)
 {
  char b1[n/2][MAX],b2[n-n/2][MAX];
  for(int i=0;i<n/2;i++) mystringcopy(b1[i],a[i]);
  for(int i=n/2;i<n;i++) mystringcopy(b2[i-n/2],a[i]);
  string_sort(b1,n/2);
  string_sort(b2,n-n/2);
  merge(a,b1,b2,n/2,n-n/2);
 }
}

int main()
{
 int n,i=0;cin>>n;
 char a[n][MAX];
 for(int i=0;i<n;i++)
 {
  cin>>a[i];
 }
 string_sort(a,n);
 for(int i=0;i<n;i++) cout<<a[i]<<endl;
}
