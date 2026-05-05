#include<simplecpp>
int noOfDays(int m) {
                     if(m%2!=0 || m==8) return 31;
                     else if(m%2==0 && m!=2) return 30;
                     else return 28;
}
int oneWeekLater(int d,int m) {
                               int k=28-d;
                               int e = 7-k; 
                               {
                                if(m==2 && d>=22) return e;
                                else return d+7;
                               }
                                {if(m%2==0 && m!=2 && m!=8 && d>=24) {
                                                             int w=30-d;
                                                             int y=7-w;
                                                             return y;
                                }
                                else return d+7;
}  
                                int q=31-d;
                                int g=7-q;
                                {
                                if((m%2!=0 || m==8)&& d>=25)
                                 return g;
                                else return d+7;
}
                                } 
