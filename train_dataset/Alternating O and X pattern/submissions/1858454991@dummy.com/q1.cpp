#include<simplecpp>
 
main_program{
 int n ;
 cin >> n ;

 for( int i=0 ; i<=n ; i++){

  cout <<"  " ;
  if (i!=n ){
  for (int k = n-i;k>0;k--){
    cout<<"OX";
  } 
  cout<<endl;}
  else { cout<< "O";
  cout<< endl;}
 }
}