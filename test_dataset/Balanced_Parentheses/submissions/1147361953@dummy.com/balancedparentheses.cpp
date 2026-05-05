#include<simplecpp>
main_program
{
 char bp;
 int N ;
 cin>>N;
 cin>>bp;
 int open=0,closed=0,n;
 
 if (bp=="(")
 {
 open+=1;
 cin>>bp;
 }
 else
 {
 closed+=1;
 cin>>bp;
 } 
 
 n= open- closed;
 if(n==0)
 {
 cout<<"VALID"<<n;
 }
 else
 {
 
 cout<<"INVALID"<<n;
 }
 

}