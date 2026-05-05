#include<iostream>
using namespace std;

char string_compare(char* a,char* b)
{
for(int i=0;i<n;i++)
{
if(a[i]<b[i])
{return 1;}
else if(a[i]>b[i])
{return 2;}
else {return 0;}
}
}

int main()
{
int n;
cin>>n;

char**p=new char*[n];
for(int i=0;i<n;i++)
{
p[i]=new char[n];
}

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cin>>p[i][j];
}
}

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cout<<p[i][j];
} cout<<endl;
}
}



}
