#include<iostream>
#include<vector>
using namespace std ;
void  reverse ( int A[] , int n ){
  for (int i=0; i<n; i++ ){
    cin>>A[i];
  }
  for(int i=n-1; i>=0; i--){
    cout<<A[i]<< " " ;
  }
  cout<<endl;
  
}
int main (){
    int n,a;
    cin>>n;
    int A[n] = {}; 
    reverse(A,n );
    
   for (int i=0; i<n-1; i++){
  if( A[i]== A[i+1] ) 
  cout <<"B"<<endl;

 else  if (A[i]<=A[i+1]) cout<<" A" <<endl;

 else if ( A[i]>=A[i+1]) cout<< " D " <<endl ;

 else  cout<<" N"<<endl;
  } 
}

  


