#include<simplecpp>

main_program{
   int i=1,n;
   cin >> n;

   while(i<=n){
      if(n%2==0){
         if(i%2==0){
            repeat(i){cout<<"x";}
            repeat((n-i)/2){cout<<"ox";}
         }
         else{
            repeat(i){cout<<"o";}
            cout<<"x";
            repeat((n-i-1)/2){cout<<"ox";}
         }
      }
      else{
         if(i%2==0){
            repeat(i){cout<<"x";}
            cout<<"o";
            repeat((n-i-1)/2){cout<<"xo";}
         }
         else{
            repeat(i){cout<<"o";}
            repeat((n-i)/2){cout<<"xo";}
         }
      }
      cout<<endl;
      i++;
   }
}