#include<iostream>
using namespace std;
int isIncreasingDecreasing (int *a, int n){ 
	  if(a[0]<a[1])  for (int i=1; i<n; i++) {  int   
	     maxindex= 0;
	    if(a[maxindex]<a[i]) maxindex=i;
	   if (maxindex ==n) cout<< "1" ;
	   if (maxindex != n) cout << "3";} 

	   if (a[0]> a[1])for (int i =n-2;0<=i; i--){int    
	       maxindex= n-1;
	      if(a[maxindex]<a[i]) maxindex=i;
	      if (maxindex==0) cout<< "2";
	      if (maxindex !=0) cout << "3";
	      } 
	      return 1;
}	  
  
int main() { int n, i;
            
      int a[i] ;
      for (int i=0; i<n; i++) {cin >> a[i];}       
         isIncreasingDecreasing ( a,n) ;
           }
