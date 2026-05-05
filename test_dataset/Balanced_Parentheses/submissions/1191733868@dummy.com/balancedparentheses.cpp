#include <simplecpp>


main_program{
  int n;
  cin >>n;
  int count1=0 , count2=0;
  int f=0;

  for(int i=1; i<=n ; ++i ){
  char in;
  cin >>in;
  
  if(in=='('){++count1; }
  if(in==')'){++count2;}
  if(count2>count1){f++; }
  }
  if(count1==count2 && f==0){cout <<"VALID " <<"0"; }
  if(count1==count2 && f!=0){cout <<"INVALID " <<"0"; }

  if(count1!=count2){
  cout <<"INVALID ";
  int out=(count1-count2) ;
  cout << out ;
  }
}
