#include<iostream>
using namespace std;
  void sort_array(int *arr[],int n)
	int min;
	min=arr[0];
	for (int i=0;i < n;i+=1){
		int j;
		for ( j=i+1;j < n;j+=1){
			if (arr[j]<min){
				min=arr[j];   
			}
		arr[j]=arr[i];
		arr[i]=min;
		}
	}
int main(){
int n;
cin>>n;

int arr[n];

for (int i=0;i < n;i +=1){
	cin>>arr[i];
	}
sort_array(arr,n);

for (int j=0;i < n;j+=1){
	cout<<arr[i]<<" ";
	}	
	
return 0;
}