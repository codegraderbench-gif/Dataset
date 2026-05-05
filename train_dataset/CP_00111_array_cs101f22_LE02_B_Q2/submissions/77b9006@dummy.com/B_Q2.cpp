#include<iostream>
using namespace std;
int main(){
int n ;
cin>> n;
int  a[n] ;
int p[n];
for (int i=0 ; i<n ; i++) p[i]=1;
for (int i = 0; i < n; i++) cin >> a[i];
for (int i = 0; i < n-1 ; i++)
{
for(int j=i+1 ;j<n ;j++)
{
if (a[i]==a[j]) p[i]=p[i]+1 ;
}
}
int maxindex=0 ;
for (int j=0 ; j<n ; j++ ){
if (p[maxindex]<p[j]) maxindex=j;
}
cout << a[maxindex] << " " << p[maxindex] ;
}
