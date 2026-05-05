#include<iostream>
 using namespace std; 
 
  int isIncreasingDecreasing( int a[] , int n) {
  
          for( int i=0; i<n; i++ ) {
  
              if( i+1<n ) {
           
                 if( a[i+1]>a[i] )
                  
                 {
                   
                     cout<<1<<endl; }

                 else if( a[i+1]<a[i] )
                  
                 {  
           
                     cout<<2<<endl; }
                 else { 
                   
                     cout<<3 <<endl; }       

                                     }  }return 0; }





       int main() {
               
       int n ;
         cin>>n;
          
           int A[n];
           
            for(int i=0;i<n;i++){
            
              cin>>A[i];}
             

               isIncreasingDecreasing( A,n );
           
 }
