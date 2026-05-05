#include<iostream>
using namespace std;
/*int minimum(int*arr,int n){
	int minindex=0;
	for(int i=0;i<n;i++){
		if(arr[minindex]>arr[i]){
			minindex=i;
		}
	}
	return minindex;
}*/
void selectionsort(int *arr,int n){
	int a=0;
	int minindex=0;
	for(int i=0;i<n-1;i++){
		minindex=i;
		for(int j=i+1;j<n;j++){
			if(arr[j]<arr[minindex]){
				minindex=j;
			}
		}
		int temp=arr[i];
		arr[i]=arr[minindex];
		arr[minindex]=temp;
	}

}
int main(){
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	selectionsort(arr,n);
	for(int i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
}