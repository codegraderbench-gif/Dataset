#include<simplecpp>
main_program
{
 int n,count=1,count_m=1;
 double R,K;
 cin>>n;
 cin>>R;
 K=R;
 while(n!=0)
 {
  cin>>R;
  if(K>R)
   count++;
  else
  {
   //count_m=count;
   count=1;
  }
  if(count_m<count)
  {
   count_m=count;
   count=1;
  }
   n--;
 }
 cout<<count_m<<endl;
}