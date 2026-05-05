#include <iostream>
using namespace std;
int main(){
int n,d=0;
cin>>n;
int arr[n],arr1[n];
for(int i=0;i<n;i++){
arr1[i]=1;
}
for(int i=0;i<n;i++){
cin>>arr[i];
}
for(int i=0;i<n;i++){
for(int j=i+1;j<n;j++){
if(arr[i]==arr[j]) arr1[i]++;
}
}
cout<<endl;
int max=arr1[0];
for(int i=0;i<n;i++){
if(arr1[i]>max) max=arr1[i];
}
for(int i=0;i<n;i++){
if (arr1[i]==max){
cout<<arr[i]<<" "<<arr1[i]<<endl;
}
}

}
