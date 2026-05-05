#include<iostream>
using namespace std;

void majorityelements( int* p, int n)
{int c=0;
int d=0;
int x=p[0];
int temp=0;
for (int i=n-1;i>=0;i--)
{for(int j=0;j<i;j++)
{
if(p[j+1]>p[j])
{
temp=p[j];
p[j]=p[j+1];
p[j+1]=temp;
}
}
}

for(int i=0;i<n-1;i++)
{if(p[i]!=p[i+1])
{if(i-c+1>=d)
{
d=i-c+1;
x=p[i];
}
c=i;
}
}
if(n-1-c>=d)
{d=n-c-1;
x=p[n-1];
}
if(c==0)
{d=n-c;
x=p[n-1];
}
cout<<x<<" "<<d;

}

void inputArray(int* p, int n)
{for(int i=0;i<n;i++)
cin>>p[i];
}

int main()
{int n;
cin>>n;
int arr[n];
inputArray(arr,n);
majorityelements(arr,n);
}
