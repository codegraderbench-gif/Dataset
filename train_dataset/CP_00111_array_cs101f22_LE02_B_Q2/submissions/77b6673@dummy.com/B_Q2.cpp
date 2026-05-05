#include<iostream>
using namespace std;
int main()
{
 int N;
 cin>>N;
 int a[N];
 for(int h=0; h<N; h++)
 {
 cin>>a[h];
 }
 
 int c,b, m=a[0];
 for(int i=0; i<N; i++)
{
   int b=0;
  // int m=a[0];
  for( int j=0; j<N; j++)
  {
  if(a[j]==a[i]) b++;
  }
 if(b>c)
 {
  c=b; 
  m=a[i]; 
 }
 //cout<<c; 
}
cout<<m<<" ";
cout<<c;
 }
 
