#include<simplecpp>
main_program{
  int n;
  cin >> n;

  if(n<0 && n%2==0){
     cout << n/2;
  }
 
  else if (n<0 && n%2!=0){
     cout << n*n;
  }

   else if (n>0 && n%2==0){
           float i=n/3.0;
	   cout << i ;
   }

   else if (n>0 && n%2!=0){
      cout << n*n*n;
  }

     else {
        cout << "00";
     }

}
