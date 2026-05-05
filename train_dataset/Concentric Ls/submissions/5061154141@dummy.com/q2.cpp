#include<simplecpp>
main_program {
        int n ;
        cin>> n ;
        int i = 1 ;
        while((i<=n) && (n%2 !=0))
        { if (i % 2 != 0)
                {repeat(i-1){
                                   cout<<"o";
                            }
               repeat((n-i+1)/2){
               cout<<"ox";
          }
               cout<<"o"<<endl; }
                else
                {       repeat(i) {
                                cout<<"x"; }
               repeat( (n-i)/2) {
               cout<<"ox";      }
         cout<<"o"<<endl; }
i++;    }
while((i<=n) && (n%2 ==0))
{ if (i%2 == 0)
{repeat(i-1){
                                   cout<<"o";
                            }
               repeat((n-i+1)/2){
               cout<<"ox";
          }
               cout<<"o"<<endl; }
                else
                {       repeat(i) {
                                cout<<"x"; }
               repeat( (n-i)/2) {
               cout<<"ox";      }
         cout<<"o"<<endl; }
i++;    }

}
