#include <iostream>

using namespace std;

int main(){

int n;
cin>>n;
int arr[n-1];
for (int i=0;i<n-1;i++){
arr[i]=i+2;
}
int j=0;
while(j<n-1){
if(arr[j]==0) j++; 
else{
int p=arr[j];
int num=p;
while(num<n){
num+=p;
for(int i=0;i<n-1;i++){
if(arr[i]==num)arr[i]=0;
}
}
j++;
}
}
int num=0;
for(int k=0;k<n-1;k++){
if(arr[k]!=0)num++;
}
int num2=0;
int numarr[num];
for(int k=0;k<n-1;k++){
if(arr[k]!=0){numarr[num2]=arr[k];num2++;}
}

for(int i=0;i<num;i++){
if((i-4)%5!=0)cout<<numarr[i]<<" ";
else cout<<numarr[i]<<endl;
}
}

