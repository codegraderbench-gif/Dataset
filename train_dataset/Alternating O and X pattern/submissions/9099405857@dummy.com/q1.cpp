#include <simplecpp>
main_program
{

    int i,j,n;
    cin >>n ;
     
for(int i=1; i<=n; i++)
{
    for(int j=1; j<=n; j++){

if (( (i%2 == 0 && j%2 == 0) && ( i<=j) )  || (( i%2 != 0 && j%2 != 0) && ( i<=j) ))
cout << "O";
if ( ((i%2 == 0 && j%2 != 0) || (i%2 != 0 && j%2 == 0)) && (i<j)) 
cout << "X";

if ( i > j)
cout << " " ; 

    }
cout << endl;    
}
return 0;
}
