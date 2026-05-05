#include<iostream>
#include<cmath>
using namespace std;

int main(){
   
    ;
   unsigned long long int n, a=10,k,i=1,l=10;

   cin >> n;

 while(i<n){
 
    i=i*10;
           }

  k=i/10;


 while(n>10){

   if(n%a==ceil(n/k)){

       n=(n-a)/10;
       n=n%(k/l);
      l=l*10;
    cout << "1";break;}
 
  else if(n%a!=ceil(n/k)) {cout << "0";break;}
  }


}
