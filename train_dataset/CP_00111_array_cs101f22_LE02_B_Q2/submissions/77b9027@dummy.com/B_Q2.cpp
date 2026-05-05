#include <iostream>
using namespace std;
int main(){
int a[20]={0};
int b[20]={0};
int max=0;
int n;
cin>>n;
for(int i=0;i<n;i++){cin>>a[i];}
for(int i=0;i<n;i++){for(int j=0;j<n;j++){if(a[i]==a[j]){b[i]++;}}}
for(int i=0;i<n;i++){if(b[i]>b[max]){max=i;}}
cout<<a[max]<<" "<<b[max];}
