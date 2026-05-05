#include<iostream>
#include<cmath>
using namespace std;

int main(){
   		int n , p;
   		cin>>n;
   		int a[n-1];
   		   for(int l=0;l<n-1;l++)
   		   {
   		       a[l] = l+2 ;
   		   }	
   		  
   		  if ( n == 2) cout << 2;
   		  
   		  if(  n>2 && n<=500 ) 
   		  {
   		              
   		                
   		          for( int i=0 ; i<n-1 ; i++ )
   		                      		{
   		                      			   for( int k=0 ; k<n-1 ;k++)
   		                      			   {   if( a[k] != 0 ) 
   		                      			                       { p=a[k]; 
   		                      			 		
   		                              				for( int j=2 ; j<n-1 ; j++)
   		                 
   		                                 		 		{
   		                       	     		 			if ( a[i] == p*j ) { a[i] = 0 ;} 
   		                       	    		  			else continue; 
                                                			 	} 
                                                			 	}
                                                            else continue ; 		                   
   		                                	   }
   		                                }
   		   
   		    {for( int h = 0; h<n-1 ; h++)
   		           
   		         { if( a[h] != 0)
   		          		
   		       		{  cout << a[h] << " " ;}
   		       		   
   		      else continue ; }                         	 
   		  }
   		 
   		  }
   		     
   		   	
}
