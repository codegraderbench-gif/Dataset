#include<iostream>
#include<string.h>
using namespace std;
int string_compare(string a,string b){
int n=0;
while (n<11){
if (a[n]>b[n]) return -1;
else if (a[n]<b[n]) return 1;
else if (a[n]==0) return 1;
else if (b[n]==0) return -1;
n++;
}
return 0;
}
void string_sort(string *c,string *a,int n){
if (n>1){
string c1[n/2],c2[n-n/2],a1[n/2],a2[n-n/2];
for (int i=0;i<n/2;i++) c1[i]=c[i];
for (int i=0;i<n-n/2;i++) c2[i]=c[i+n/2];
string_sort(c1,a1,n/2);
string_sort(c2,a2,n-n/2);

int i=0,i1=0,i2=0;
while (i1<n/2 && i2<n-n/2){
int q=string_compare(a1[i1],a2[i2]);
if (q>=0) a[i++]=a1[i1++];
else a[i++]=a2[i2++];
}
if (i1==n/2)while(i<n) a[i++]=a2[i2++];
else if(i2==n-n/2) while (i<n) a[i++]=a1[i1++];
}
else a[0]=c[0];
}
int main(){
int n;
cin>>n;
string c[n],a[n];
for (int i=0;i<n;i++)cin>>c[i];
string_sort(c,a,n);
for (int i=0;i<n;i++)cout<<a[i]<<endl;
//cout<<string_compare(c[0],c[1]);
return 0;
}
