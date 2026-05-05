#include <iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
int count[n];
for(int i=0;i<n;i++){cin>>arr[i];}
for(int i=0;i<n;i++){
int k=0;
for(int j=0;j<=n;j++){if(arr[i]==arr[j])k++;}
count[i]=k;
}
int maxindex=0;
for(int i=0;i<n;i++){
if(count[maxindex]<count[i])maxindex=i;
}
cout<<arr[maxindex]<<" "<<count[maxindex];
}
