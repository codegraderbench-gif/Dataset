#include<simplecpp>

main_program{
   int n;
   cin >> n;
   int count=0,prev=0,cluster=0;
   for (int i=0;i<n;i++){
          char w;
          cin >> w;
          if (w=='a' || w == 'e' || w == 'i' || w == 'o' || w == 'u') {
                  count++ ;
                  if (prev == 0) cluster++;
                  prev=1;
          }
          else {
                  count = 0;
                  prev = 0;
            }
}
  cout << cluster ;
}