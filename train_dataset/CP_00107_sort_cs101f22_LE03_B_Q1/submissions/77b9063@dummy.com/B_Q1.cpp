#include<iostream>
using namespace std;

int string_compare(char* a,char* b)
{   for(int j=0;j<11;j++)
    {    if(a[j]==0&&b[j]==0)return 0;
         else if(b[j]==0)return 1;
         else if(a[j]==0)return -1;
         else if(a[j]>b[j])return 1;
         else if(b[j]>a[j])return -1;
     }return 0;
}
void string_copy(char* a,char* b)
{    int i;
     for(i=0;a[i]!=0;i++)
     b[i]=a[i];
     for(int j=i;j<12;j++)
     b[j]=0;
}
void string_swap(char* a,char* b)
{    char c[12];
     string_copy(a,c);string_copy(b,a);
     string_copy(c,b);
}
void string_sort(char a[][12],int n,int& x,int& y)
{
int i,j;
for(int i=1;i<n;i++)
  {j=i;
   while(j>0 && string_compare(a[j-1],a[j])<0)
    {string_swap(a[j],a[j-1]);
    j--;x++;y++;}
   y++;}
}
int main()
{
int n,x=0,y=0,b=0;cin>>n;
char a[n][12];
while(cin.getline(a[b++],12));
string_sort(a,n,x,y);
for(int i=0;i<n;i++)
cout<<a[i]<<endl;
cout<<y<<endl<<x; 
}

