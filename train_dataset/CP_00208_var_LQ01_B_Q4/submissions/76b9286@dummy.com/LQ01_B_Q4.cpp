#include<simplecpp>
main_program{
  float n,r,j,k,l;
  cin>>n>>r;
  int i=n;
  while(i>0){
        j=n*i;
        i--;
  } 
   i=r;
  while(i>0){
      k=r*i;
      i--;
  } 
   i=(n-r);
  while(i>0){
       l=(n-r)*i;
       i--;
  }    
    cout<<j/k*l;
}
