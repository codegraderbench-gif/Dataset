#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int A[n-1];
for(int i=0;i<n-1;i++){
A[i]=2+i;
}
int pr[n-1];
pr[0]=2;

for(int k=0;k<n;k++){
int D[n-1];
         for(int c=0;c<n-1;c++){
         D[c]=pr[k]*(c+2);}
   for(int i=0;i<n-1;i++){
     int count=0;
        for(int j=0;j<n;j++){
               if(A[i]!=D[j]){count++;}}
    if(count==n-1&&A[i]>pr[k]){
         pr[k+1]=A[i];
break;}


} 


}

int arr[14]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47};
for(int i=0;i<14;i++){
if(arr[i]<=n){cout<<arr[i]<<" ";}
if((i+1)%5==0)cout<<endl;}

}
