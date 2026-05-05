#include<simplecpp>
main_program{
             double n,m;
             char x;
             char a='a';
             char e='e';
             char i='i';
             char o='o';
             char u='u';
             cin >> n;
             m=0;
             double c=0;
             while(n!=0){

                         cin >> x;
                         n=n-1;

                         if(x==a||x==e||x==i||x==o||x==u){
                                                          if (c==0){m=m+1;}
                                                          c=c+1;
                                                         }
                         else{c=0;}
                        }
            cout << m;

            }