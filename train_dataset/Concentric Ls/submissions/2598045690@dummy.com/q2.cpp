#include<simplecpp>
main_program
{
   int n,i=1,j=1;
   cin >> n;
   
   
     for(j=1;j<=n;j=j+2)
     {       
        repeat(j)
        {       
          cout << "o";          
        } 
        
        repeat((n-i)/2)
        {
          cout << "x" << "o";   
        }

        if((n-i)%2!=0)
          cout << "x";  

        cout << endl;


     }
        
