#include<iostream>
using namespace std;

int compare(char *a, char *b)
{int i=0;
while(a[i]!=0 && b[i]!=0)
{if(a[i]>b[i]) {return -1;}
else if(a[i]<b[i]) {return 1;}
else{i++;continue;}
}
return 0;
}

void sort(char a[][12],int n)

{for(int i=0;i<n-1;i++)
{for(int j=0;j<n-i-1;j++)
{int p= compare(a[j],a[j+1]);
if(p==-1) {swap(a[j],a[j+1]);}
}}}






int main()
{int n;
cin>>n;
char a[n][12];
for(int i=0;i<n;i++)
{cin>>a[i];}
sort(a,n);
for(int j=0;j<n;j++)
{cout<<a[j]<<endl;}

}









