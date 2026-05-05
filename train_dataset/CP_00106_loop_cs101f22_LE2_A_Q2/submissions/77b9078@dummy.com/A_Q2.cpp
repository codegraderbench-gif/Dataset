#include <simplecpp>
int f (int n ) {if(n==2) {return 1;} if(n==4){return 0;}
                  bool b= true ;int j=3;
                  while (j<n){if (n%j==0){b=false;}
                           j++;}
                           return b;  }              
                
main_program{
 int n ;
 cin>>n;
 int a[n-1];
 for(int k=0;k<n-1;k++){a[k]=k+2;}
  int i=2;int p=0;
 while (i<=n){if(f(a[i-2])==1){cout<<i<<" ";p++;if((p%5)==0){cout<<endl;}} i++;}
 
 
                
 }
