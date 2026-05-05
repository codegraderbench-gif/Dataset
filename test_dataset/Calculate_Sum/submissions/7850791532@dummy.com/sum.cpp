#include <iostream>
using namespace std ;

int main()
{
    
    int numele ; cin >> numele ;
    int arr[numele] ;
        
        for (int i=0; i<numele; i++) cin >> arr[i];
     int x ; cin >> x ;
     int sum= 0;

        for(int i=0; i < numele ;i++)
        {
            int n= numele;
           cout << arr[n -i-1]<< " " ;
        }
          cout << endl ;
          for(int i=0; i< numele ; i++ )
        {
            if( arr[i]-x > 0)
            {
                sum = sum+ arr[i];
            }
        }
            cout << sum << endl ;
      
}