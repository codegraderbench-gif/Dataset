#include<iostream>
using std::cin; using std::cout; using std::endl;
int main()
{ 
    int n,i;
    cin>>n;
    int a[n];
    cin>>a[n];
   for(int i=0;i<5;i++)
    {   cout<<a[i+n-1];
       n--;
   }
   for(i=0;i<5;i++)
    {if(a[n]%2==1)
    {
        cout<<a[n];
    }
    }
for(int i=0;i<=5;i++)
{
    cout<<a[n];
}
}