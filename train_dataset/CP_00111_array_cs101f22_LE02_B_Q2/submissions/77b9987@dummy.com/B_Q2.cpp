#include<iostream>
using namespace std;


int main(){
   int n;
   cin>>n;
   int arr[n];
   for(int i=0;i<n;i++){
     cin>>arr[i];
    }
   int cont[n];
   for(int i=0;i<n;i++){
   cont[i]=0;
   for(int j=i;j<n;j++){
    if(arr[i]==arr[j]){cont[i]++;}
      }
   }
  int ans=0;
   for(int i=0;i<n;i++){
   ans=max(ans,cont[i]);
}
   for(int i=0;i<n;i++){
   if(ans==cont[i]){cout<<arr[i]<<" "<<ans<<endl;}
}
return 0;
}
