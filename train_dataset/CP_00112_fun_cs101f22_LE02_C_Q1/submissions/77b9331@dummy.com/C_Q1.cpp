#include<iostream>
using namespace std;

void fun(int n)
{

	
	int a[n];
for(int i=0;i<=n;i++)
{ 
if(a[i]<a[i++]) { a[i]=a[i++];

}

cout<<"1";
}
for(int i=0;i<n;i++)
{
if(a[i]>a[i++]) { a[i]=a[i--] 
}
}
cout<<"2";


}
			
 int main()

{
int n;
cin>>n;
int a[n];
for(int p=0;p<=n;p++)
{

	cin>>a[p];

}
fun(n);
}
