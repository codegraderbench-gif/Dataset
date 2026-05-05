#include <simplecpp>

main_program{
  int n ; 
  cin >> n ; 
  char a = 'O' ; 
  char b = 'X' ;
  for(int i = 0 ; i < n ; i++) {
     repeat(i) {cout << " " ;}
     for(int j = 0 ; j < n-i ; j++) {
        if(j % 2 == 0) {
            cout << a ; 
        }
        else { cout << b;}
     }
       cout << endl ; 
  } 
}