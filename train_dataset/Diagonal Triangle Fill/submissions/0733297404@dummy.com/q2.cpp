#include <simplecpp>
 main_program{
  int n , i=1, t1 , d ;
  cin >> n;
  while(i<=n){
         t1 = i*(i+1)/2;
         d = i;
          for(int m =1 ; m <= (n + 1 - i); m++){
                  if(t1 < 10){
                             cout << '0' << t1 << ' ' ;
                                }
                  else cout << t1 << ' ' ;
                  t1 = t1 + d;
                  d++;
                 }
          cout << endl;
          i++;
         }
 }
