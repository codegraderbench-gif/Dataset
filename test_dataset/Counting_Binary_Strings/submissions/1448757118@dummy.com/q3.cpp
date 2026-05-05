#include<iostream>
using namespace std;

int B(int n,int k) 
{//base case
if (k=0)
  {return 0;}
if (k=1)
  {return n-1;}
return  B(n-1, k) + B(n-2, k-1);

}

int main()
{int n,k;
cin>>n>>k;
cout<<B(n,k);

}