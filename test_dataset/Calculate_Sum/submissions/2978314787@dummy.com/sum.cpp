#include<iostream>
using std::cout; using std::cin; using std::endl; using std::swap;

int main(){
    int n;
    cin>>n;
    int arr[100]={0};
      for(int i=0; i<n; i++)  cin >>arr[i];
    for(int i=0; i<n/2; i++)  swap(arr[i],arr[n-1-i]);
    for (int i=0; i<n; i++) 
      cout<<arr[i]<<" ";
    int x;
    int sum=0;
    cin>>x;
   for(int m=0;m<n; m++)
    
      if (arr[m]>x)
      sum= arr[m]+sum;
     cout<<endl<<sum;
  }