#include<iostream>
using namespace std;
int isIncreasingDecreasing(int* arr, int n)
{   int arr1[n];
    int arr2[n];
	for(int i=0;i<n;i++) 
{
	arr1[i]= *arr;
		arr2[i]= *arr;
		arr++;
}
 
 for(int i=1;i<n;i++) 
 {
  for(int j=i;j>0 && arr1[j-1]<arr1[j];j--) 
  { 
    int temp=arr1[j];
    arr1[j]=arr1[j-1];
      arr1[j-1]=temp;
  }
 } 
 
 for(int i=0;i<n;i++)
 {  for(int j=0;j<n;j++) 
 {   if(n==1) 
 { 
  return 1;}
  
	 if(arr1[i]==arr2[i] && j==n-1) 
	 { 
	  return 2;}
	 else if(arr1[i]==arr2[n-1-i] && j==n-1) 
	 { 
	   return 1;}
	 else if(j==n-1 || (arr1[j]==arr1[j+1])) 
	 { 
	 return 3;}
 }
  }
 
}

int main()
{
 int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
	{
     cin>>arr[i];}
	cout<<isIncreasingDecreasing(arr,n);
}