#include<iostream>
using namespace std;
void swap(char*a,char*b)
{char* temp=a;
 a=b;
b=temp;
return;
}
int string_length(char*a)
{  int l=0;
while(a[l]!='\0')l++;
return l;
}

void bubble(char*A,int n)
{   int i,j;
  for(int i=0;i<n-1;i++)
   {
      for(j=0;j<n-i-1;j++)
       { 
         if(A[j]<A[j+1])
          swap(&A[j],&A[j+1]);
       }
  }
}
char string_sort(char*a, int l)
{
  char b[11];
for(int i=0;i<l;i++)
 {      b[i]=int('a[i]');
}
 bubble(b,l);
char c[11];
for(int i=0;i<l;i++)
{  c[i]=char(b[i]);
}
return ;
int string_compare(char*a,char*b)
{      int i=0;
while(true)
   {      if(a[i]==0&&b[i]==0) return 0;
          if(a[i]==0) return -1;
          if(b[i]==0) return +1;
          if(a[i]<b[i]) return -1;
          if(a[i]>b[i]) return +1;
i++;
} return 0;
}



int main()
{
int n;
cin>>n;
char s[n][11];
for(int i=0;i<n;i++)
{     cin.getline(s[i],11);
}
cout<<string_sort(s[i],11);
string_compare();
}
}
