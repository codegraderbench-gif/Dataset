#include<simplecpp>
main_program
{ int n,k;
cin >> n;
if(n%2==0)
   { cout<<"2" <<endl;
     n=n/2;
     for (k=3; k<=n; k=k+2 )
         { if (n%k==0)
       { cout<< k <<endl;
         n=n/k;}
         }
    }
else 
   {for (k=3; k<=n; k=k+2 )
         { if (n%k==0)
       { cout<< k <<endl;
         n=n/k;}
         }
   }
} 
