#include<simplecpp>
main_program{
  long int n;
  cin>>n;

  if(n<0 && n%2==0){
    cout<<n/2;
  }
  else if(n<0 && n%2!=0){
    cout<<n*n;
  }
  else if(n>0 && n%2==0){
    float a=n/3.0;
    cout<<a;
  }
  else if(n>0 && n%2!=0){
    cout<<n*n*n;
  }
  else if(n==0){
    cout<<"00";
  }
}
