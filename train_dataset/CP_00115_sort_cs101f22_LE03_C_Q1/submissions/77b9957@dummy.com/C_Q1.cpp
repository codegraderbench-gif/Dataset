#include<iostream>
using namespace std;
#define max 12
int comp;
int swapcount;
int string_compare(char *str1,char *str2)
{
int l=0;
while(str1[l]!=0&&str2[l]!=0)
{
if(str1[l]<str2[l])
return 1;
if(str1[l]>str2[l])
return -1;
l++;
}
if(str1[l]!=0)
return -1;
if(str2[l]!=0)
return 1;
return 0;
}
void string_sort(char str[][max],int n)
{
comp=0;
swapcount=0;
for(int i=0;i<n;i++)
{
bool flag=false;
for(int j=0;j<n-i-1;j++)
{
comp++;
if(string_compare(str[j],str[j+1])==1)
{
swap(str[j],str[j+1]);
swapcount++;
flag=true;
}
}
if(flag==false)
break;
}
}
void swap(char *str1,char *str2)
{
for(int l=0;l<max;l++)
{
char ch=str1[l];
str1[l]=str2[l];
str2[l]=ch;
}
}
int main()
{
int n;
cin>>n;
char str[n][max];
for(int i=0;i<n;i++)
cin>>str[i];
string_sort(str,n);
for(int i=0;i<n;i++)
cout<<str[i]<<" ";
cout<<endl;
cout<<comp<<" "<<swapcount;
}

