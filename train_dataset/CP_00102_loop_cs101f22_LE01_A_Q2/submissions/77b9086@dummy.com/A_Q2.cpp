#include<simplecpp>
main_program{
 int n,a,i=1;
 cin>>n;
 a=n;
 while(a/10!=0){
  a=a/10;
  i++;
}
repeat(i-1/2)
{
  if(n%10==n/pow(10,i-1))
{int x=pow(10,i-1); 
 n=n%x;
  n=n/10;
  }
 else {
  cout<<"0";
 break;
}
}
 if(n/10==0) cout<<"1";
}
