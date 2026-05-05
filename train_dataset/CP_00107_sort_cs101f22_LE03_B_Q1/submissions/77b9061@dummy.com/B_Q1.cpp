#include <iostream>
using namespace std;
const int maxi=15;
void swap(char *A,char *B)
{
  char temp[maxi];
  for(int i=0;i<maxi;i++)
  {
    temp[i]=A[i];
    A[i]=B[i];
    B[i]=temp[i];
  }
}
int string_compare(char *first,char *second)
{
  int i=0;
  while(true){
  if(first[i]==0&&second[i]==0)return 0;
  if(first[i]==0)return 1;
  if(second[i]==0)return -1;
  if(first[i]<second[i])return 1;
  if(first[i]>second[i])return -1;
  i++;
  }
  return 0;
}
void string_sort(char *A,int n,int count,int swapcnt)
{ 
  count=0;
  swapcnt=0;
  int j;
  for(int i=1;i<n;i++)
  {
   j=i;
   while(j>0&&(string_compare(&A[j-1],&A[j])==1||string_compare(&A[j-1],&A[j])==-1||string_compare(&A[j-1],&A[j])==0))
   {swapcnt++;}
   while(j>0&&string_compare(&A[j-1],&A[j])==1)
   {
      swap(&A[j],&A[j-1]);
      j--;count++;
   }
  }
}
int main(){
int n,count,swapcnt;
cin>>n;
int c=0;
char A[maxi][maxi];
for(int i=0;i<n;i++)
cin.getline(A[c++],maxi);
string_sort(A,n,count);
for(int i=0;i<n;i++)
cout<<A[i]<<endl;
cout<<count<<endl<<swapcnt;
}
