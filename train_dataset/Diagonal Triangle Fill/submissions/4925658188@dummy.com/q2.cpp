#include<simplecpp>
main_program {
        int n=0, r=1;
        cin>> n;
        int i=1, a=1, b=2, c=1, m=1;
        int row=n;
        while( row>0){
          while (r<=n) {
               cout<< i<< " ";
        i=i+a;
                a++;
               }
          cout<< endl;
          row--;
          n--;
          r=1;
          i=1;
          i=i+b;
          b=b+m;
          a=1;
          a=a+c;
          c=c+m;
          m++;
        }
}