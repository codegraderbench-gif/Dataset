#include<iostream>
using namespace std;
int argmax (int *repeat,int size){
int maxindex =0;
for(int j=1;j<size;j++){
if(repeat[maxindex]<repeat[j]) maxindex=j;}
return maxindex;
}
int main(){
int n;
cin>>n;
int v[n];
for(int i=0;i<n;i++)cin>>v[i];
int num[n];
for(int i=0;i<n;i++)num[i]=0;
for(int k=0;k<n;k++){
int j=v[k];for(int l=0;l<n;l++){if(j==v[l])num[k]++;};
}
int u=argmax(num,n);
cout<<v[u]<<" "<<num[u];
}
