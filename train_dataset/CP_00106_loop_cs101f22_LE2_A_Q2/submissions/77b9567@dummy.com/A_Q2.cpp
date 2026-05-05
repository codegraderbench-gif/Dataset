#include <iostream>

using namespace std ;


int main()
{
   int n ; 
   cin >> n ; 
   int arr[n-1] ; 
   
   for(int i =0 ; i < n-1 ; i++)
   {
   	arr[i] = i+2 ; 
   
   }
   int p = 2 ;
   cout << p << " " ; 
   int count = 1 ;
   bool Is_marked = true;
   for (int i =0 ; i < n-1 ; i++)
   {	
   	if(Is_marked)
   	{
   	for(int j =0 ; j< n-1 ;j++)
   	{
   	
   	if(arr[j]%p == 0 )
   	{
   	 arr[j] = 0 ; 
   	}
   	
   	}
		Is_marked = false ;
   	 
   	}
   	
   	
   	if(arr[i] > p )
   	{
   	  cout << arr[i] << " " ;
   	  count++;
   	  if(count%5 == 0)
   	  {
   	  cout << endl;
   	  } 
   	  p = arr[i] ; 
   	  Is_marked = true ; 
   	  
   	}
    }
}