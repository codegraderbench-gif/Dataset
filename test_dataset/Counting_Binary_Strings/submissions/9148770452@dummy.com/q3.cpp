#include<iostream>
using namespace std;

int B(int n, int k)
{
int a,b;
 if(k==2 && n==2)
	return 0;
  else if(n==2 && k==1)
        return 2;
 else if(n==1 && k==1)
        return 1;
 else if(k<=n/2+1)
 { a=B(n-1,k); b=B(n-2,k-1);
	return a+b;
 }
}



int main()
{
int n,k;
cin>>n>>k;
cout<<B(n,k);
return 0;
}