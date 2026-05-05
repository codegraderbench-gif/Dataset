#include<iostream>
using namespace std;
int main(){
  int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++){
  cin>>arr[i];}
  int i;
  i=0;
  int b=0;
  
while(b<n){
	if(arr[1]==arr[b]) {
	 
	i++;
  }
  b++;
  
  }
  
  cout<<arr[i]<<endl;
  cout<<i;


}
