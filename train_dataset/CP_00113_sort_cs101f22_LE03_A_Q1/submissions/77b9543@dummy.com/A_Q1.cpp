#include<iostream>
#include<string>
using namespace std;
void string_compare(char *C,int l,int mid,int r,int n)
{
int p;
  int n1=mid-l+1;
int n2=r-mid;
char a1[n1];
char a2[n2];
int i=0,j=0,k=l;
if(l<r)
{
while(i<n1 && j<n2)
{
 for(p=0;p<n;p++)
{
    if(int(a1[p]-a2[p])<0)
{
    C[k]=a1[i];
    k++;i++;
  }
  if(int(a1[p]-a2[p])>0)
  {
   C[k]=a2[j];
   k++;j++;
  }

}
}
  while(i<n1)
{
C[k]=a1[i];
k++;i++;
}
while(j<n2)
{
k++;j++;
}
}
for(int i=0;i<n;i++)
{
cout << C[i] << endl;
}
}
void string_sort(char *C,int l,int r,int n)
{
    int mid=(l+r)/2;
    string_sort(C,l,mid,n);
    string_sort(C,mid+1,r,n);
    string_compare(C,l,mid,r,n);
}
int main()
{
int n;
cin >> n;
char C[n];
for(int i=0;i<n;i++)
cin >> C[i];
string_sort(C,0,n-1,n);
return 0;
}

