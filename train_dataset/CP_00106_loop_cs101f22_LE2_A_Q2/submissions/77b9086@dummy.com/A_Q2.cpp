#include<iostream>
using namespace std;
int min(int *p,int n1,int j)
{
int min=j+1;
for(int i=j+2;i<n1;i++)
 {
 if(p[min]>p[i]) min=i;
 }
return min;
}

int main(){
int n,minindex;cin>>n;
int p[n-1];for(int i=0;i<n-1;i++) p[i]=(i+2);

for(int j=0;j<n;j++){
int a=p[j];
for(int i=j+1;i<n;i++)
 {
   if((p[i]%a)==0) p[i]=n+5;
 }
int n1=n-1;
minindex= min(p,n1,j);
a=p[minindex];
}
int k=1;
cout<<p[0]<<" ";
for(int i=1;i<n-1;i++)
{
 if(p[i]!=n+5)
 {
  if(k%5!=0) {cout<<p[i]<<" ";k++;}
 else {cout<<endl<<p[i]<<" ";k++;}
}
}
}
