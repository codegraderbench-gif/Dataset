#include<simplecpp>

int isIncreasingDecreasing (int *A, int n){
     bool inc=true,dec=true;
     for(int i=0;i<n-1;i++){
     if(A[i]>A[i+1]){inc=false;}
     }
     for(int i=0;i<n-1;i++){
     if(A[i]<A[i+1]){dec=false;}
     }
     if(inc){return 1;}
     else if (dec){return 2;}
     else return 3;
     }


main_program{
int n;
cin>>n;
int A[n];
for(int i=0;i<n;i++){
cin>>A[i];}
cout<<isIncreasingDecreasing(A,n);}