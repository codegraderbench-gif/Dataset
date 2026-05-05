#include <iostream>
using namespace std;

int main(){
   int n, temp;
   cin>>n;
   int arr[100];
   int ele[100];
   int count[100], k=0;
   for(int i=0;i<n;i++){
     cin>>arr[i];
     count[i]=0;
     ele[i]=0; }
   for(int i=0;i<n;i++){
    if(arr[i] != 0){
     for(int j=i+1;j<n;j++){
         if(arr[i]==arr[j]){ count[k]++; } } 
     ele[k]=arr[i]; count[k]++;  k++; } }

     int maxcount=count[0];
   for(int i=0;i<k;i++){
      if(maxcount<=count[i]){ maxcount=count[i]; temp=i; } }

   cout<<ele[temp]<<" "<<count[temp];
}
