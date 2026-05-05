#include<simplecpp>
main_program{
          long double n,r,t,u,a,b;
          cin>>n>>r;
          t=1;
          u=1;
          while(true){
            u=u*++t;
           if(t==n) break;
       }
        n=u;
         a=1;
          b=1;
          while(true){
            b=b*++a;
           if(a==n-r) break;
	   r=b;
       }

}
