#include <iostream>
using namespace std;
int argmax(int* num,int n)
{
    int maxindex=0;
    for(int m=1;m<n;m++)
    {
       if(num[maxindex]<num[m])
       maxindex=m;
    }
    return maxindex;
}
int main(){
int n;
int num[20];
for(int i=0;i<20;i++)
{
 num[i]=0;
}
int a[20];
cin>>n;
for(int i=0;i<n;i++)
{
 cin>>a[i];
}
for(int i=n;i<20;i++)
{
 a[i]=0;
}
for(int i=0;i<n;i++)
{
 for(int j=i;j<n;j++)
 {
  if(a[i]==a[j])
  num[i]++;
 }
}
int index=argmax(num,n);
cout<<a[index]<<" "<<num[index];
}
