#include <simplecpp>
main_program{
        int n;
        cin >>n;
        int k=1;

 repeat(n){if(k%2==0){repeat(k){cout<<"x";}
               int r=k;
                      while(r<n){cout <<"o";
                             r++;
                            if(r<n)
                           {cout<<"x";
                            r++;}}
              cout<< endl;
               k++;}
 else if (k%2==1){repeat(k){cout<<"o";}
               int r=k;
                      while(r<n){cout <<"x";
                             r++;
                            if(r<n){cout<<"o";
                            r++;}}
              cout<< endl;k++;}
}}