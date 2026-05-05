#include<simplecpp>
main_program{
  int n,r;
  cin>>n>>r;
  if(n==0 && r==0 || r==0){
    cout<<"1"<<endl;
  }
  else{
  long double ans=1.0;
  int i=1;
  while(i<=r){
    ans=((1.0*(n-r+i))/(1.0*i))*ans;
    i++;
  }
    
  cout<<ans<<endl;
}}
