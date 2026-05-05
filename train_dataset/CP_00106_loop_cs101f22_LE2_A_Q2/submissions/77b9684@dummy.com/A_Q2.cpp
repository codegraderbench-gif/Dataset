#include<simplecpp>
int main() {
int n;
cin>>n;
int A[n];
int B[n];
int avg =2;
int p=2;
for (int i=0;i<n;i++)
{
A[i] =avg+i;}

for (int i=0; i<n;i++)
{B[i] = p*(i+2);}

for (int i=0;i<n;i++)
{if (A[i] ==n) break;
if (A[i]!=B[i]&& A[i]!=n)
{cout << A[i]<<" ";}}

}
