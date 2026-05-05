#include<simplecpp>
main_program{
    int x,y;
    cin>> x>>y;
    int l = x%10;
    int k= y%10;
    if(l == k || l != k){
        cout<<"";
    }
    int w = x/10;
    int q = y/10;
    int m = w%10;
    int n = q%10;
  if (m == n || m != n){
        cout<< "";
    }
    int d = x/100;
 int f = y/100;
 
 if( (d%10) == (f%10) ){
         cout<< "compatible";
 }
 
 else {
         cout<< "not compatible";
 }


    }
    


   