#include<iostream>
using namespace std;
int isIncreasingDecreasing (int*a,int n)
{
for(int j=1;j<n;j++)
{
//int maxindex=0;
if (a[j+1]>a[j])

return 1;

else if(a[j+1]<a[j])
return 2;
else return 3;
}
}
int main()
{
int n;
cin>>n;
int a[n];
for(int i=0;i<n;i++)
{
cin>>a[i];
}
cout<<isIncreasingDecreasing(&a[n],n);
}

