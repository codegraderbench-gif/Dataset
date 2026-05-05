#include<simplecpp>
main_program{
 
 int n, r, k =1;
 cin>> n>> r; 
 long double fac = 1; 
  int i= n;
long double j =1;
  
  
  
  if((n>=1)&&(n<=35000)){
   if((r>=n/2)&&(r<=n))
 {
 repeat(n-r){
 // Cases divided so that code can execute and run within less time and choose the shorter path.
 fac = fac*i;
 i =i-1;
 j = j*k ;
 k++; 
  }
 cout<< fac/j; 
 }
 
  else if(r<n/2)
 {
 repeat(r){
 fac = fac*i;
 i =i-1;
 
 j =j*k;
 k++;
  }
 cout<< fac/j; 
 }
 
 
 }
 }
