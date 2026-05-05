#include <simplecpp>
main_program{
 int start,end,i=start,j=i+1,k=j+1;
 cin>>start>>end;
 while(i<=end-2){
  while(j<=end-1){
   while(k<=end){
    int pyt = i*i+j*j-k*k;
    if (pyt==0){
     cout<<i<<" "<<j<<" "<<k<<endl;
    }
   }
  }
 }
}
