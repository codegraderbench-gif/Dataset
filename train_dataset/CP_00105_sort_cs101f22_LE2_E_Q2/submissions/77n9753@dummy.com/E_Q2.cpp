#include<iostream>
using namespace std;
void Swap(int &a, int &b)
{int temp;
temp=a;
a=b;
b=temp;}
int findLi(int arr[],int left,int n)
{int minIndex=left;
for(left=left+1;left<n;left++)
{if(arr[minIndex]>arr[left])
{minIndex=left;}
}
return minIndex;
}
void SelectionSort(int arr[],int n)
{for(int i=0;i<n;i++)
{int minIndex=findLi(arr,i,n);
    Swap(arr[i],arr[minIndex]);
}
}
int main()
{int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
		{cin>>arr[i];}
	SelectionSort(arr,n);
 for(int i=0;i<n;i++)
		{cout<<arr[i]<<" ";}
	return 0;
}