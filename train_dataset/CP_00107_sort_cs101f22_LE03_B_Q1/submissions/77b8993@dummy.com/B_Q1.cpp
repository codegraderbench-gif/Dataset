#include<iostream>
#include<cmath>
using namespace std;
#define max 15
int string_compare(char *str1,char *str2)
{
int n=min(sizeof(str1),sizeof(str2));
for (int i=0;i<n;i++)
{
if (str1[i]==str2[i]) return 0;
else if (str1[i]<str2[i]) return 1;
else if (str1[i]>str2[i]) return -1;
}
}
void string_sort(char A[max][max],int n)
{
int count_swap=0,count_compare=0;
for (int i=0;i<n;i++)
{
 int j=i;
 while (j>0)
 {
  int res=string_compare(A[j-1],A[j]);
  count_compare+=1;
  if (res==-1)
  {
   char* temp=A[j-1];
   *A[j-1]=*A[j];
   *A[j]=*temp;
   count_swap+=1;
  }
}
}
}

int main(){
int n;
char A[max][max];
cin>>n;
for (int i=0;i<n;i++) cin>>A[i];
string_sort(A,n);
int i=0;
while (A[i]!=0)
{
cout<<A[n-1-i]<<endl;
i++;
}
}
