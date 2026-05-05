#include <simplecpp>
main_program{
int n,i,k;
float p=0;
cin >> n;
i=0;
k=1;
while(i<n){
   float m;
   cin>> m;
   if (m<p){
   k++;}
   p=m;
   i++;}
cout << k;}