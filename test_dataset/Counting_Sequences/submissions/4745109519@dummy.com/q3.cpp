#include<simplecpp>
main_program;
int combination (int n,int k){
    if (k==0 || k==n) return 1;
   
   {return (combination (n-1,k)+combination (n,k-1))} ;
}