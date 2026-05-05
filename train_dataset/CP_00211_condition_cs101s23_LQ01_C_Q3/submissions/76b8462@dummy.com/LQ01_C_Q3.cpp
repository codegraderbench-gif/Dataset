#include<simplecpp>
main_program
{
   int n, result;
   cin>>n;
   if(n<0 && n%2==0)
     { 
       result=n/2;
       cout<<result<<"\n";
     }
   if(n<0 && n%2!=0)
     {
       result=n*n;
       cout<<result<<"\n";
     }
   if(n>0 && n%2==0)
     {
       double m=n/3.0;
       cout<<m<<"\n";
     }
   if(n>0 && n%2!=0)
     {  
       result=n*n*n;
       cout<<result<<"\n";
     }
   if(n==0)
     {
       cout<<"00"<<"\n";
     }
}