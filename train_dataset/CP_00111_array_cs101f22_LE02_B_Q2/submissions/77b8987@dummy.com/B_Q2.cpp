#include<iostream>
using namespace std;

int main(){
int n,m=1,a=0;
cin>>n;
int arr[20],num[40];
for(int i=0;i<n;i++){
cin>>arr[i];
}
/*cout<<n;
for(int i=0;i<n;i++){
cout<<arr[i];
}*/

/*for(int i=0;i<n;i++){
if (i==0){for(int j=i+1;j<n;j++){
if(arr[j] == arr[i]) m++;}
num[a]=arr[i];
num[a+1]=m;
a=a+2;
m=1;
}

else {for(int k=0;k<i;k++)
if(arr[k]!=arr[i]){ 
for(int j=i+1;j<n;j++){
if(arr[j] == arr[i])m++;}
num[a]=arr[i];
num[a+1]=m;
a=a+2;
m=1;
}
else break;
}
}
for(int i=0;i<=a;a=a+2)
cout<<num[i]<<num[a+1];*/
for(int i=0;i<n;i++){
for(int j=i+1;j<n;j++){
if(arr[j]==arr[i]) m++;
}
num[a]=arr[i];
num[a+1]=m;
m=1;
a=a+2;
}
/*for(int i=0;i<2*n;i=i+2)
{cout<<num[i]<<num[i+1];}*/
int maxindex=1;
for(int i=1;i<2*n;i=i+2){
if(num[maxindex]<num[i]) maxindex=i;
}
for(int i=1;i<2*n;i=i+2){
  if(num[i]==num[maxindex]){
cout<<num[i-1]<<" "<<num[maxindex]<<endl;
}
}
}
