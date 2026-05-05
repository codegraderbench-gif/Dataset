#include<iostream>
using namespace std;
   int noone(int p){
      int h=0;
      if (p==1){return (h);}
      else if (p==2){h+=1;return (h);}
      else if (p==3){h+=1;return (h);}
      else {h=noone(p-2)+noone(p-3);return (h);}
   }
   int numberofways(int a,int b){
    int x=0;
    if (a==1&b==1){x+=1;return (x);}
    else if (a==1&b==0){return (x);}
    else if (a==0&b==0){x+=1;return (x);}
    else if (a==0&b>=1){return (x);}
    else if (a==2&b==1){return (x);}
    else if (a==2&b==2){x+=1;return (x);}
    else if (a==2&b>2){return (x);}
    else if (a==1&b>1){return (x);}
    else if ((a>=2)&(b==0)){x=noone(a);return (x);}
    else{
    x=numberofways(a-1,b-1)+numberofways(a-2,b)+numberofways(a-3,b);
    return (x);}
   }
    

    int main(){
        int n,k;
        cin>>n>>k;
        cout << numberofways(n,k);
    }