#include<iostream>
using namespace std;
int max(int *c,int n){
int maxindex=0;
for(int r=0;r<n;r++){
if(c[maxindex]<c[r]) maxindex=r;
}
return maxindex;
}
int main(){
int n;
cin>>n;
int a[n];
int b[n];
for(int q=0;q<n;q++) b[q]=0;
for(int i=0;i<n;i++) cin>>a[i];
for(int j=0;j<n;j++){
for(int k=0;k<n;k++){
if(a[k]==a[j]) b[j]++;
}
}
int w=max(b,n);
cout<<a[w]<<" "<<b[w];
}

