#include<iostream>
using namespace std ;
void create_arr(int A[] , int n)
{
	for (int i=0 ; i<n ; i++)
	{
		cin >> A[i] ;
		//cout << A[i] ;
	}
} 


void isIncreasingDecreasing(int *A , int n)
{
	if (n!=1) {
	if (A[0] < A[1])
	{
	int count=0 ;
	for (int i=0 ; i<n-1; i++)
	{
		 
		if (A[i]<A[i+1]) 
		{
			count = count + 1 ;
		}
	}
		if (count == (n-1)) cout<<"1" ;
		else cout << 3 ;
	}
	else {
	int count=0 ;
		for (int i=0; i<n-1; i++)
	{
		
		if (A[i]>A[i+1]) 
		{
			count = count + 1 ;
		}
	}
		if (count == (n-1)) cout<<"2" ;
		else cout << 3 ;
	}
	}
	else cout << "1" ;
	
			
}


int main()
{
	int n ;
	cin >> n ;
	int arr[n] ;
	create_arr(arr , n) ;
	isIncreasingDecreasing(arr,n) ;
}
