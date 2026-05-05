#include<simplecpp>


main_program{

int n,m=1,d = 1,g = 1,h = 1, i = 1;
cin >> n;

repeat(n){
    repeat(n){
     if (m < 10){cout << "0"<< m << " ";}
     else {
      cout << m << " ";}
     
     m = m + d;
     d = d + 1; }
     
  n = n - 1;
  h = h + 1;
  g = g + h;
  m = g;
  i = i +1;
  d = i;
  
     cout << endl;
     }
}
     