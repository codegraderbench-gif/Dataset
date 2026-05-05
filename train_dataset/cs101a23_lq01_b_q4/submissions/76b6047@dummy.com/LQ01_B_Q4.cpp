#include<simplecpp>
main_program{
   float x;
   cin>>x;
   float sqrt=x;
   repeat(10){
    sqrt = (sqrt +( x/sqrt))/2;
   }
   cout<<fixed;
   cout.precision(3);
   cout<<sqrt;
}
