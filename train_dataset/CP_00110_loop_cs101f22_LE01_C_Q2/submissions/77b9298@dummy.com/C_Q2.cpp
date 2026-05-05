#include<simplecpp>
main_program
{
  int n,k;
  cin>>n;
   k=n;
   for(int i=2;i<n;i++)
   { 
     if(k%i==0)
     {
       cout<<i<<endl;
       k/=i;
       if(k%i==0)
       continue;
     }
   }
}
  
    
  

