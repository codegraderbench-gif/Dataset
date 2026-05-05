#include<iostream>
using namespace std;

double absol(double x){
       if(x>0){return x;}
    return -x;
}

int main(){

   double xpre=3,xnow=4;
   float x,eps;
      cin>>x>>eps;
    while(absol(xnow-xpre)>eps){
       xpre=xnow;
      xnow=(xnow+(x/xnow))/2;
}
      cout<<fixed;
      cout.precision(5);
     cout<<xnow;
return 0;
}
