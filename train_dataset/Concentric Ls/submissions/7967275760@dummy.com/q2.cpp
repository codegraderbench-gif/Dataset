#include<simplecpp>
void x(){cout << "x";}
void p(){cout << "o";}
main_program{
             int n,m,l,k,y;
             cin >> n;
             m=n;
             l=1;
             k=m;
             y=0;
             while(k!=0){int o=l;
                         int z=l%2;
                         n=m;

                                     if(z==0){repeat(l){x();};
                                                n=n-1;}
                                     else{repeat(l){p();};n=n-1;}
                          while(n!=0){if(z==0){if(y%2==0){p();}
                                               else{x();}

                                              }
                                      else{if(y%2==0){x();}
                                           else{p();}
                                          }
                                      y=y+1;
                                      n=n-1;
                                     }
                         cout << endl;
                         l=l+1;
                         k=k-1;
                         y=0;
                        }
            }