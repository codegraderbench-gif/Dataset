#include<iostream>
using namespace std;
int f (int *A, int t)
{
 int maxindex = 0;
 for (int j = 1; j < t; j++)
 {
  if (A[maxindex]<A[t]) maxindex = j;
 }
 return maxindex;
}
int main()
{
 int n;
 cin>>n;
 int A[n];
 cin>>A[n];
 int hist[n];
 int maxindex;
 for (int i = 0; i < n; i++) hist[i] = 0;
 for (int l = 0; l < n; l++)
 {
  for (int j = l; j < n; j++)
  {
   if (A[l] == A[j]) 
   {
    hist[l] = hist[l] + 1;
   }
  }
 }
 for (int k = 0; k < n; k++)
 {
  cout<<hist[k]<<" ";
 }
 f (&hist[n], n);
 cout<<A[maxindex]<<" "<<hist[maxindex]; 
}
