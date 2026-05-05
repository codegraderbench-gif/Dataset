#include<iostream>
using namespace std;
int stringcomp(char a[],char b[])
{int i=0;
while(true)
{
if(a[i]==0 && b[i]==0)return 0;
else if(a[i]==0)return 1;
else if(b[i]==0)return -1;
else if(a[i]>b[i])return -1;
else if(a[i]<b[i])return 1;
i++;
}
return 0;
}
void myswap(char a[],char b[])
{int i,j,k;
char l[500];
for(i=0;a[i]!=0;i++)
{l[i]=a[i];}
l[i]=0;
for(j=0;b[j]!=0;j++)
a[j]=b[j];
a[j]=0;
for(k=0;l[k]!=0;k++)
b[k]=l[k];
b[k]=0;
}
int maxa(char a[][500],int n,int k)
{int maxi=n-1;
int i,j;
for(i=n-2;i>=k;i--)
{j=stringcomp(a[maxi],a[i]);
if(j==1)
{maxi=i;}
}
return maxi;
}

void stringsort(char a[][500],int n,int &k,int &o)
{int l,maxi,j=0,m=0;
for(int l=0;l<n;l++)
{maxi=maxa(a,n,l);
j++;
myswap(a[maxi],a[l]);
m++;}
k=j;
o=m;
}

int main()
{int n;
cin>>n;
char a[n][500];
int i,j,m;
for(i=0;i<n;i++)
{
cin.getline(a[i],12);}
//j=maxa(a,n,0);
//cout<<j<<endl;
stringsort(a,n,j,m);
for(int i=0;i<n;i++)
{cout<<a[i]<<endl;}
cout<<j<<endl;
cout<<m<<endl;
}

