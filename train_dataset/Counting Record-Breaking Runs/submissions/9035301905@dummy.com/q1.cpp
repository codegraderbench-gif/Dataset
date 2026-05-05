#include<simplecpp>


main_program{


int n,m = 1;
cin >> n;
float curr,prev;
cin >> curr; 
prev = curr; 
for( int i = 1; i < n; i++) {
    
    
    cin >> curr;
    
    if ( curr < prev) 
    { m = m+1;}
    
    prev = min(curr,prev);
}

cout << m << endl;
}