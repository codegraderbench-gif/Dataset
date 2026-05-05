#include<iostream>
using namespace std;

void swap(char &a,char &b)
{
char temp=a;
a=b;
b=temp;
}

void string_swap(char *A,char *B)
{
int la=0,lb=0,n1=0,n2=0,c1,c2;
while(A[la]!=0) la++;
while(B[lb]!=0) lb++;
while(n1<la && n2<lb)
{
swap(A[n1],B[n2]);
n1++;
n2++;
}
c1=n1; c2=n2;

while(n1<la)
{
B[n2]=A[n1];
n1++; n2++;
if(n1==la)
{
A[c1]=0;
B[n2]=0;
}
}

while(n2<lb)
{
A[n1]=B[n2];
n1++; n2++;
if(n2==lb)
{
B[c2]=0;
A[n1]=0;
}
}

}

int string_compare(char *first,char *second)
{
int i=0;
while(true)
{
if(first[i]==0 && second[i]==0) return 0;
if(first[i]==0) return 1;
if(second[i]==0) return-1;
if(first[i]<second[i]) return 1;
if(second[i]<first[i]) return -1;
i++;
}
return 0;
}

void string_sort(char A[][12],int n,int &c,int &d)
{
int s;
for(int i=0;i<n;i++)
{
for(int j=0;j<n-1-i;j++)
{
s=string_compare(A[j],A[j+1]); c++;
if(s==1)
{
string_swap(A[j],A[j+1]);
d++;
}
}
}
}

int main()
{
int j,n,c=0,d=0;
cin>>n;

char A[n][12]; 

for(int i=0;i<n;i++)
{
cin>>A[i];
}

for(int i=0;i<n;i++)
{
j=0;
while(97<=A[i][j]<=122) j++;
A[i][j]=0;
}

for(int i=0;i<n;i++)
{
for(int j=0;j<11;j++)
{
cout<<A[i][j];
}
cout<<"\n";
}

string_sort(A,n,c,d);


for(int i=0;i<n;i++)
{
for(int j=0;j<11;j++)
{
cout<<A[i][j];
}
cout<<"\n";
}

cout<<c<<"\n"<<d;

}
