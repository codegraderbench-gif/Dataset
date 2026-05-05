#include <iostream> 
#include <string>

using namespace std ;

int string_compare(string a , string b)
{
	if(a < b) return 1 ;
	else if (a > b) return -1 ; 
	else return 0;  
}

void string_sort(string A[] , int n )
{	
	for(int j = 0 ; j < n ; j++)
	{
	for(int i = 0 ; i < n-1 ; i++){
		if(string_compare(A[i], A[i+1]) == -1 )
		{
			swap(A[i], A[i+1]);
		}
		else 
		{ continue ; } 	
	}
	}
	
	for (int i = 0 ; i < n ; i++)
	{
		cout << A[i] << endl ; 
	}

} 

int main()
{
int n ; 
cin >> n ; 

string A[n] ;

for(int i =0 ; i < n ; i++)
{
	cin >>A[i] ; 
}

string_sort(A , n) ; 


return 0;
}
