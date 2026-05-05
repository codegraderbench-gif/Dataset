#include<simplecpp>
main_program{ 
 int x=0 ,n ;
 cin >> n ;
 if(n%2 == 0 ){repeat(n/2){if(x%2==0) {repeat(x){cout << "o";}repeat((n-x)/2) { cout <<"o"<<"x";} cout << endl ; x=x+1 ;}
                         if(x%2==1) { repeat(x+1){cout << "x";} repeat((n-x-1)/2){ cout <<"o"<<"x";} cout << endl ; x =x+1 ;} } }
     x=0 ;             
  if(n%2 == 1){repeat((n-1)/2){if(x%2==0) {repeat(x){cout << "o";}repeat((n-x-1)/2) { cout <<"o"<<"x";} cout<<"o" ; cout << endl ; x=x+1 ;}
                         if(x%2==1) { repeat(x+1){cout << "x";} repeat((n-x-2)/2){ cout <<"o"<<"x";} cout<< "o" ; cout << endl ; x =x+1 ;} }
                    repeat(n){cout <<"o" ;} cout << endl ;          
 
 
 
 }
 }
 