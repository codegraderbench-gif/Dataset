#include <simplecpp>

main_program{

  int n;
  cin >> n;
  float a;

  if (n < 0 && n%2 == 0){
	a = n/2;
	cout << a;
  }

  else if( n < 0 && n%2 == -1){
	a = n*n;
	cout << a; 
  }

  else if(n > 0 && n%2 == 0){
	a = n/3.0;
	cout << a;
  }

  else if(n > 0 && n%2 == 1){
	a = n*n*n;
	cout << a;
  }

  else{
	cout << "00";
  }

		



}	
