#include <simplecpp>
 main_program{
  int n , i=1 , rbt = 1 ;
  float time , rec ;
   cin >> n ;
   cin >> rec;
   while(n>i){
           cin >> time;
           if(time<rec){
                   rec = time;
                   rbt++;
                 }
           i++;

          }
   cout << rbt ;
 }
