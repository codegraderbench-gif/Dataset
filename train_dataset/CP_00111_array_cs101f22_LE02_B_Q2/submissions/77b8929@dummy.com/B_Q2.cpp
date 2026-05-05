#include<iostream>
using namespace std;
int argmax (int* arr, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if(arr[maxindex] < arr[j]) maxindex = j;
}
return maxindex;
}
int main(){
int n,x,z;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];}
x=argmax(arr,n);
z=arr[x];
int hist[z+1];
for(int j=0;j<z+1;j++){hist[j]=0;}
for(int k=0;k<n;k++){hist[(arr[k])]=hist[(arr[k])]+1;}
int a=argmax(hist,z+1);
cout<<a<<" "<<hist[a]<<endl;
}
