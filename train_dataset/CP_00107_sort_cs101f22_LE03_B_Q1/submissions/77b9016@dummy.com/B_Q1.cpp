#include <iostream>
#include <cstring>
using namespace std;
#define MAX 12
void copy(char *a,char *b)
{
int i;
for(i=0;i<strlen(b);i++)
{
a[i]=b[i];
}
a[i]=0;
}
int string_compare(char *a,char *b,int &comp)
{
  comp++;
  for(int i=0;i<MAX;i++)
  {
    if(a[i]<b[i]) return 1;
    if(b[i]<a[i]) return -1;
    if(a[i]==0 && b[i]!=0) return 1;
    if(b[i]==0 && a[i]==0) return -1;
  }
return 0;
}
void string_sort(char a[][MAX],int n,int &comp,int &swap)
{
comp=0;
swap=0;
for(int i=0;i<n-1;i++)
{
  int j=i+1;
  while(string_compare(a[j],a[j-1],comp)==1&&j!=0)
  { 
      char temp[MAX]="";
      copy(temp,a[j]);
      copy(a[j],a[j-1]);
      copy(a[j-1],temp);
      j--;
      swap++;
  }
}
}
int main()
{
  int n;
  cin>>n;
  char a[n][MAX];
  for(int i=0;i<n;i++)
    {
      cin>>a[i];
    }
  int comp;
  int swap;
  string_sort(a,n,comp,swap);
  for(int i=n-1;i>=0;i--)
  {
    cout<<a[i]<<endl;
  }
  cout<<comp<<endl;
  cout<<swap<<endl;
}
