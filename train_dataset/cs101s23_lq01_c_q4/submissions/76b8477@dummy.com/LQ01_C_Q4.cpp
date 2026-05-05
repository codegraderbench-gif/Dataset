#include <simplecpp>

main_program{

  int start, end;
  cin >> start >> end;
  
  int x = end;

  while(x != 0){
         for( int i = 1; i++; i <= x){
	 double a = x*x - i*i;
         double b = x%(x+1);
	 double c = pow(a, 0.5);
         double d = c - b;

	 if(d == 0){
		 cout << i << c << x;
	 }
         }
	 x--;
  }
	 




}
