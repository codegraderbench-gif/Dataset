#include<iostream>
using namespace std;
void swap( float *a, float *b)
{
 float temp;
 temp =*a;
       *a=*b;
   *b=temp;
}

int gmin( float *g,int n)
{
int minindex=0;
for(int i=1; i<n; i++)
{ if (g[minindex]>g[i] ) {minindex=i;}}
return minindex;
 }
 
 void sort(float *d,int e)
 {
 for(int i=1; i<e+1; i++)
 {
 int minindex=gmin(d,i);
 swap(&d[minindex],&d[i-1]);
 }
 }
 
int main()
{
int n;
cin>>n;
float arr[n];
for(int i=0; i<n; i++)
{cin>>arr[i];}
sort(arr,n);
for(int i=0; i<n; i++)
{cout<<arr[i]<<" ";}
}
